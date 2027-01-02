# TP4 : ComponentsInteractFW

Petit jeu à la troisième personne réalisé avec **Unreal Engine 5.8** et C++ : menu principal, capacités, ennemi piloté par une IA, objets interactifs, HUD et mort du joueur.

Pour lancer le projet : clic droit sur `ComponentsInteractFW.uproject` → *Generate project files*, compiler en *Development Editor*, puis jouer depuis `L_MainMenu` (niveau de démarrage).

## 1. Contrôles

| Action | Touche |
|---|---|
| Se déplacer | W A S D ou flèches |
| Caméra | Souris |
| Sauter | Espace |
| Attaque de mêlée | Clic gauche |
| Boule de feu (à débloquer dans le coffre) | Clic droit |
| Soin | R |
| Interagir | F |

Commande console de test : `DebugDamage <valeur>` retire de la vie au joueur.

## 2. Gameplay Tags et capacités

Les tags sont déclarés dans l'éditeur (`Config/DefaultGameplayTags.ini`). Aucun nom de tag n'est écrit dans le C++.

- Attributs : `Attribute.Health`, `Attribute.Mana`
- Capacités : voir le tableau ci-dessous

| Blueprint | Classe C++ | Tag | Effet |
|---|---|---|---|
| `BP_GA_Melee` | `UMeleeAttackAbility` | `Ability.Attack.Melee` | Blesse les cibles dans une sphère devant le personnage |
| `BP_GA_Fireball` | `UFireballAbility` | `Ability.Spell.Fireball` | Attaque à distance instantanée, coûte du mana |
| `BP_GA_Heal` | `UHealAbility` | `Ability.Heal` | Rend de la vie contre du mana, refusée si la vie est pleine |
| `BP_GA_ManaRegen` | `URegenerationAbility` | `Ability.Passive.ManaRegen` | Passive : régénère le mana avec un timer |
| `BP_GA_EnemyAttack` | `UMeleeAttackAbility` | `Ability.Attack.Enemy` | Attaque utilisée par l'IA |

`UDamageAbility` est la base commune des attaques. Deux personnages contrôlés par l'IA ne se blessent pas entre eux.

## 3. Éléments interactifs

Ils utilisent tous `UInteractableComponent`. Un contour apparaît à l'approche et un texte s'affiche quand on vise l'objet.

| Élément | Comportement |
|---|---|
| `BP_Door` | S'ouvre et se ferme à l'interaction (Timeline) |
| `BP_Chest` | S'ouvre une fois, donne de l'or et apprend la boule de feu au joueur (`GiveAbility`) |
| `BP_GoldCoin` | Donne de l'or puis disparaît |

Le coffre passe par l'`Instigator` et ses composants, sans connaître la classe du personnage.

## 4. Plugins

Les deux plugins sont indépendants l'un de l'autre et ne dépendent pas du module de jeu.

| Plugin | Module (Runtime) | Dépendances | Contenu |
|---|---|---|---|
| `SimpleAbilitySystem` | `SimpleAbilitySystem` | Core, CoreUObject, Engine, GameplayTags | `FSimpleAttribute`, `USimpleAbility`, `USimpleAbilitySystemComponent` |
| `InteractionFramework` | `InteractionFramework` | Core, CoreUObject, Engine | `UInteractableComponent`, `UInteractorComponent` |

Le jeu se branche sur les plugins avec des propriétés et des événements, sans interface C++ :

- **Capacités :** `HealthAttributeTag` (attribut qui déclenche la mort), `InitialAttributes`, `DefaultAbilities` ; événements `OnAttributeChanged`, `OnAbilityAdded`, `OnAbilityRemoved`, `OnDeath`.
- **Interaction :** `ProximitySphereTag` (`InteractionProximity` sur la sphère du Pawn), `TraceChannel` (canal `Interaction` du projet), `TraceDistance`, `TraceRadius` ; événements `OnFocusChanged`, `OnEnterFeedback`, `OnExitFeedback`, `OnInteract`.

## 5. Architecture

| Élément | Responsabilité |
|---|---|
| `USimpleAbilitySystemComponent` | Stocke attributs et capacités, borne les valeurs, paie les coûts, signale la mort |
| `USimpleAbility` | Décide si elle peut se lancer et applique son effet |
| Personnage joueur | Porte le composant ; déplacements et caméra du template |
| `AMyPlayerController` | Associe les entrées à des tags, suit le Pawn possédé, crée les widgets, gère la mort |
| `AEnemyCharacter` | Capacités, zones de détection et d'attaque, points de patrouille, mort |
| `AEnemyAIController` | Machine à états |
| `UGameHUDWidget` | Barres de vie et de mana |

### Choix techniques

**Création des capacités.** Elles sont créées avec `NewObject`, avec le composant comme `Outer`. `USimpleAbility::GetWorld()` est surchargée pour que les capacités puissent utiliser des timers et des traces. À la fin du composant (`EndPlay`), chacune reçoit `OnAbilityRemoved` et ses timers sont effacés.

**Recharges.** Chaque capacité mémorise l'heure de fin de sa recharge et la compare au temps du monde. Aucun Tick ni timer n'est nécessaire.

**Machine à états de l'IA.** Trois états (patrouille, poursuite, attaque) écrits dans le contrôleur, plus simples à suivre qu'un Behavior Tree pour ce besoin. La détection et la portée d'attaque utilisent les overlaps de deux sphères, les déplacements `MoveToActor` sur le NavMesh et `OnMoveCompleted`. Un timer déclenche les attaques, dont la cadence réelle dépend de la recharge.

**Suivi du Pawn par le HUD.** Le contrôleur écoute `OnPossessedPawnChanged` et transmet le composant du nouveau Pawn au widget, qui se désabonne de l'ancien. Les barres changent uniquement sur `OnAttributeChanged`.

## 6. Bonus

Aucun.

## 7. Limitations connues

- Trois types d'éléments interactifs sur les cinq demandés.
- Aucun élément interactif n'agit sur un autre acteur (pas de levier ni de plaque de pression).
- Un seul élément interactif (le coffre) agit sur le système de capacités.
- La boule de feu est instantanée, sans projectile.
- L'ennemi n'a pas de barre de vie.
- Les formes de débogage des attaques restent visibles en jeu.
