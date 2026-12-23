# Every text Darklands+ shows

Made by `port/tools/copy_catalog.py` from the source: the words Darklands+ itself writes (the game's own texts are
in its files). One row a text, with where it is. Words in **Terms** below are used the same way everywhere.

## Terms

- **equipped**: worn or held (weapons, armor, shield, a missile weapon); never "in use".
- **the party's pack** (Darklands+, *One shared pack*): one pack for the whole party; spare items are in it, not on a member.
- **party member** (or member): one of the characters in the party.
- **Endurance, Strength, Divine Favor, Virtue**: capitalized, as the game has them.
- **Full Original, Purist, Darklands+**: the presets; **Custom**: own choices.
- **Darklands+** marks what the original game does not have; the Guide colors it.

## Settings: the switches (mods/options.c)

| Where | Text |
|---|---|
| `mods/options.c:108` | these screens redrawn by Darklands+, in the original's style: the party panel, the menus, the start screen, the cards, shops, the character sheet, loot, alchemy, the store room, the inn and camp, prayer, character creation, party selection, Party Info, the marching order, Enemy Info, the overland view's messages, and Save and Load. They show more (chances, what an item is worth, where an ingredient is sold); the rules are unchanged. When off: the original screens. |
| `mods/options.c:109` | Wares compared with what is equipped |
| `mods/options.c:109` | in a shop, a green arrow by a weapon, armor or shield that is better than what the member has equipped there now, a red one by a worse one (an empty arrow: nothing equipped there); pointing at a ware highlights the equipped item it would replace. |
| `mods/options.c:110` | New party panel |
| `mods/options.c:110` | each member's Endurance, Strength and Divine Favor as labeled bars with numbers. Clicks work as in the original (open a character sheet; give orders in a battle). For a portrait of your own, put NAME.png (or .jpg) in a folder named portraits in the Darklands+ folder, NAME being the member's name. |
| `mods/options.c:111` | Picture in the party panel |
| `mods/options.c:111` | beside each member |
| `mods/options.c:111` | your portrait, else the battle sprite, else the crest\|the battle sprite, else the crest\|the crest\|no picture |
| `mods/options.c:112` | Tooltip delay |
| `mods/options.c:112` | the notes that appear by the pointer: how long the pointer rests on something before its note shows (once one has shown, the next appears at once). |
| `mods/options.c:112` | at once\|after a moment\|after a second |
| `mods/options.c:113` | the game's menus (Game, Orders, Attack, Party ...) open with a right-click or F10 and stay open until you choose or click elsewhere; the entries and what they do are unchanged. When off: the original menu bar, open only while the right button is held. |
| `mods/options.c:114` | New start screen |
| `mods/options.c:114` | Continue (loads the newest save), Load, New party and Quickstart, over the original game's art. |
| `mods/options.c:115` | New card screens |
| `mods/options.c:115` | card text in the typeface you choose, the options as rows to click with their chances beside them; an option that uses an item or a saint lists who can. The game still decides every outcome. When off: the original cards (with crisp text drawn over them). |
| `mods/options.c:116` | New shop screen |
| `mods/options.c:116` | all the wares and all your items in two lists, with Buy and Sell on each row and the equipped items marked; the bottom of the screen describes whatever is under the pointer. Stock and prices are unchanged. |
| `mods/options.c:117` | New character sheet |
| `mods/options.c:117` | the paper doll and the items with Equip, Unequip, Drink and Drop, all the skills on one page, the party's saints and formulae. Drag an item onto a member in the party panel to give it (hold Shift to give one from a stack). Equipping, giving and drinking work as in the original. |
| `mods/options.c:118` | One shared pack for the party |
| `mods/options.c:118` | in the original, each member carries their own items; with this (Darklands+ only), the party shares one pack. Each member keeps only their equipped items and their own potions; everything else goes into the party's pack. Equip and Drink take from the pack, and a shop buys from it. As in the original, only equipped items count toward the load. When the game needs a particular member to have an item (lock picks at a lock, a mount, arrows before a battle), Darklands+ first moves it from the pack to that member. Keep marks an item so it is never sold or dropped. |
| `mods/options.c:119` | New loot screen |
| `mods/options.c:119` | the whole pile and each member's items in two lists; a whole stack moves in one click. The original keys G and P still move every item. |
| `mods/options.c:120` | Battle aftermath |
| `mods/options.c:120` | see who went down, which skills changed and any lasting losses. Victories show the report with the loot or in its own window. Retreating or leaving a dungeon also shows changes earned since the last report. |
| `mods/options.c:121` | Shop value in the loot screen |
| `mods/options.c:121` | under the lists, about what a shop would pay for the item under the pointer. |
| `mods/options.c:122` | New alchemy screen |
| `mods/options.c:122` | every known formula in one list, with its ingredients at hand, batches set with - and +, and the chance of success. The chance and the brewing are unchanged. |
| `mods/options.c:123` | Where to buy missing ingredients |
| `mods/options.c:123` | beside an ingredient that runs short, the nearest town seen selling it. |
| `mods/options.c:124` | New store room screen |
| `mods/options.c:124` | everything stored and everything the member carries in two lists, with Take and Put on each row (one or the whole stack), and Put away to store everything not equipped. When off: the original screen, four items at a time. |
| `mods/options.c:125` | One store room shared by every inn |
| `mods/options.c:125` | what you leave with one innkeeper is waiting at every other inn, as with the item boxes of a certain mansion; best not to ask how (100 kinds of items at most). Items already stored in several towns are put together the first time a store room is opened. |
| `mods/options.c:126` | Each member's day set by what they need |
| `mods/options.c:126` | each member is set to what they need most, instead of Just Relax (which only refills Endurance): Regain Strength when short of it, else Pray when short of Divine Favor, else Just Relax when short of Endurance; one who needs nothing Earns a little money at an inn, or Guards the camp in the wild (Just Relax is then not offered). When the stay begins, and after each day for one the game puts back to relaxing. Change it as you like on the screen. |
| `mods/options.c:127` | New inn and camp screen |
| `mods/options.c:127` | each member's activity for the day, its cost, the teachers and their fees, and "Until rested". |
| `mods/options.c:128` | New prayer screen |
| `mods/options.c:128` | the saint's statue, what the saint does, the Divine Favor to spend and the chance (by the original game's rules). |
| `mods/options.c:129` | New character creation |
| `mods/options.c:129` | each step on one page, with what a childhood or profession would give: the attributes afterwards (and the aging past thirty), each skill's gain and how far it can still rise, the Virtue and the saints gained. The rules are unchanged. |
| `mods/options.c:130` | Step-by-step guide |
| `mods/options.c:130` | a short explanation of each step, in the empty column on the left. |
| `mods/options.c:131` | New party selection screen |
| `mods/options.c:131` | the four party slots with their sprites, the saved characters and the selected character's attributes and skills; click to select, double-click to add or remove. |
| `mods/options.c:132` | New Party Info screen |
| `mods/options.c:132` | fame and its title, the date, the place, the wealth, and the party's reputation in every town at once (the original shows one town at a time, under the pointer). |
| `mods/options.c:133` | New marching order screen |
| `mods/options.c:133` | a list to move members up and down, then Done, instead of clicking each member in turn. |
| `mods/options.c:134` | New Enemy Info screen |
| `mods/options.c:134` | E in a battle: every kind of enemy on the field, its armor and weapons, and how well your weapons work against it. |
| `mods/options.c:135` | New overland view messages |
| `mods/options.c:135` | the overland view's messages (a robber knight's land and the like) drawn in the style of the cards. |
| `mods/options.c:136` | New Save and Load screens |
| `mods/options.c:136` | each save listed with its place, date and party; Save asks for its comment beside the list, and Load lists every save (the original lists only nine). |
| `mods/options.c:138` | Chances and hints on the cards |
| `mods/options.c:138` | on a card, the chance of each option that can fail and who would try it; which saints and items it accepts and who has them; a lectern by an option that brings a teacher (skill, level, fee); the options at once without the fade-in, and 1 to 9 to choose them; at the docks, a small map of where each boat goes; under the text that follows a choice, what came of it that the text does not tell (a skill or attribute changed, a town's opinion, fame). Tooltips say what an item, saint or formula is good for. |
| `mods/options.c:139` | Chances of success |
| `mods/options.c:139` | beside each card option that can fail, with the member who would try it (the original shows one at a time while Shift is held). |
| `mods/options.c:139` | Always, as numbers\|As the difficulty level allows\|Off |
| `mods/options.c:140` | The best member speaks for the party |
| `mods/options.c:140` | when a card tests the leader, the member best at it takes the test instead, and the one with the best Charisma haggles in shops; the chance shown is theirs, with their head. The arrow at the end of the chance shows every member's: a click on one has that member speak instead. After the card, your chosen leader is leader again. (When off, the leader speaks, and the arrow still lets you pick another.) |
| `mods/options.c:141` | Saints and items on cards |
| `mods/options.c:141` | which saints and items a card accepts, and who knows or carries them (as the Darklands Companion, a players' reference, did: saints are listed even when nobody knows them yet). |
| `mods/options.c:142` | what the item, saint or formula under the pointer is good for (in shops, the loot screen, character sheets, and the prayer and alchemy screens). |
| `mods/options.c:143` | Cards without the fade-in |
| `mods/options.c:143` | a card shows its options at once, without the slow fade-in. |
| `mods/options.c:144` | Number keys for card options |
| `mods/options.c:144` | 1 to 9 choose a card's options. |
| `mods/options.c:145` | Who has work |
| `mods/options.c:145` | in Go to and the world map's list of quest givers (Find): the chance that asking brings a quest, the date they will have one again, or a note that their quest is under way or its reward is waiting. |
| `mods/options.c:146` | No papers to steal |
| `mods/options.c:146` | quest givers no longer send the party for papers held in a town (a sworn statement, a debt note, love letters, a treason plan), which means breaking into an office at night; they give one of their other errands instead. |
| `mods/options.c:147` | a lectern beside each card option that brings a teacher to the inn, with the skill, the teacher's level and the fee; the margin and the world map (M) show which teachers each town can offer. |
| `mods/options.c:148` | G on a town's card lists its places; pick one and the party goes there, clicking through the menus for you. |
| `mods/options.c:149` | Map at the docks |
| `mods/options.c:149` | beside the docks' list of boats, a small map of the towns they go to and the way each takes along the rivers and coasts; a click on a town takes that boat. |
| `mods/options.c:150` | What came of it |
| `mods/options.c:150` | under the text that follows a choice on a card, what came of it that the text does not tell: a member's skill or attribute changed, items gained or lost, money, fame, a town's opinion, the time it took. |
| `mods/options.c:151` | Note each town's shops and wares |
| `mods/options.c:151` | each town's shops, their wares, qualities and prices, noted on arrival (shown on the world map, M). Switched in F12 > Journal. |
| `mods/options.c:152` | every text the cards show, word for word, with the date, the place and the choice made, so a clue read weeks ago can be found again (F12 > Journal > Chronicle, where it is switched). |
| `mods/options.c:154` | Ingredients and goods of one quality |
| `mods/options.c:154` | every ingredient, and the goods whose quality does nothing (torch, candle, rope, iron spike, lantern, clock, grappling hook, harp, flute), is of quality 25, whoever finds, buys or carries it: their quality only ever changed the price (alchemy takes ingredients by kind and number, a potion's quality is the formula's, and the encounters only ask whether the party has rope or an instrument), and two of one kind at two qualities were two entries everywhere. Lock picks keep theirs: it adds to the chance of picking a lock. Those already carried take quality 25 as a game is loaded, and one member's stacks of a kind become one outside castles, mines and dungeons. |
| `mods/options.c:155` | arrows, quarrels and balls, and javelins, throwing axes, throwing knives and darts. Enemies use up theirs in every case. |
| `mods/options.c:156` | Endless\|Given back after a battle\|As in the original |
| `mods/options.c:157` | a bow, a crossbow or a gun is enough to shoot, and one javelin, throwing axe, throwing knife or dart is enough to throw: the party's are never used up (arrows, quarrels and balls are not shown at all). Ammunition costs next to nothing, and counting it is busywork: buying more, and picking it out of the loot after every fight.\|as the original: each shot or throw uses one, about 7 in 10 arrows and quarrels can be found again (balls never), and thrown weapons lie where they fell; but when the loot screen opens after a battle, each member is given back what they shot or threw, as far as the pile holds it, without picking through it. With the shared pack they are each member's own, listed with them like potions.\|Are you insane? |
| `mods/options.c:158` | Relics as the manual has them |
| `mods/options.c:158` | a relic takes Divine Favor off every prayer of its bearer, to any saint, when the bearer has the Virtue it asks (of several, the best; no prayer below 5), as the manual promised and the game never did: a borderline fix, our good-faith reading of the manual, which speaks only of prayers to the relic's own saint and gives no numbers; the two numbers are DARKLAND.LST's, which nothing read. A weapon relic counts while wielded, and only a member with its Virtue wields it; another relic counts for the member carrying it. Relics are immune from any quality degradation (corroding water, acid, fire, battle wear), and a cathedral given one of the party's relics asks which, saying what giving does. |
| `mods/options.c:159` | Aging during play |
| `mods/options.c:159` | characters keep aging during play (Darklands+ only; the original ages them only during character creation): from thirty on, a little each month, more with age (by seventy, a total loss of 25 Endurance, 21 Strength and Agility each, 10 Perception and Charisma each, and 5 Intelligence). |
| `mods/options.c:160` | Companions stay |
| `mods/options.c:160` | a companion taken on through a card no longer leaves when the time agreed runs out (a village's Schulz after 90 days, the Hanse's man after 360): he stays permanently, as a knight does. A quest that ends with him going home (the Hanse's man delivered) still sends him off. |
| `mods/options.c:160` | Turned off again, a companion already kept stays. |
| `mods/options.c:161` | Warn about permanent losses |
| `mods/options.c:161` | anything lost permanently (an attribute's maximum, a skill, armor eaten by acid or fire, the toll of the years) pauses the game with a window saying exactly what was lost, and by whom. |
| `mods/options.c:163` | Easier battle controls |
| `mods/options.c:163` | click a member (or their box in the party panel), then an enemy to attack it or the ground to walk there: one click gives the order, and while paused the next member without orders is chosen. Order buttons with icons, right-drag to move the view, selecting a member doesn't move the view, a shorter wait at the end of a battle, and Z to fast-forward (Z again: back to the chosen speed). |
| `mods/options.c:164` | Battle info on screen |
| `mods/options.c:164` | a bar over each wounded enemy, and pointing at someone shows who it is, how badly hurt, their melee rating, aim and weapons; the line of a shot with what is in the way; what a click will do; an arrow to enemies off screen; skill gains rising over the fighter; a reload bar under a shooter; and the battle log (every blow, parry and fall). |
| `mods/options.c:165` | Pauses in battle |
| `mods/options.c:165` | the battle pauses when a member falls and when enemies waiting in a castle, dungeon or mine come out to fight. |
| `mods/options.c:166` | Smooth, steady scrolling |
| `mods/options.c:166` | the battle view slides instead of jumping, scrolls at a steady pace, and resting the pointer on the edge scrolls it without Shift. |
| `mods/options.c:167` | Pause when a member falls |
| `mods/options.c:168` | Pause when badly hurt |
| `mods/options.c:168` | the battle pauses when a party member's Endurance drops below a quarter. |
| `mods/options.c:169` | Pause when enemies come out |
| `mods/options.c:169` | the battle pauses when enemies waiting in a castle, dungeon or mine come out to fight. |
| `mods/options.c:170` | Improved combat |
| `mods/options.c:170` | the party fights on sensibly between orders, each member in their fighting style, chosen on their box in the party panel: Skirmisher (everyone's style until you choose another: shoots while the enemies come, if they have a missile weapon, then fights hand to hand to the end), Archer, Charger, or Manual (the original's way: every order yours). An order of yours is carried out, then the member goes back to their way; an enemy you sent them at hand to hand stays their foe until it falls. A shooter whose target falls takes the nearest enemy in sight; with no clear line (a wall, a tree or someone standing between, as the aiming line shows), they move to the nearest spot a few paces off that has one. Parry and Berserk stay as ordered while an enemy is beside the member, a member with two or more enemies beside them parries until fewer are (unless you order otherwise), and a click on an enemy opens with a Vulnerable attack (aimed at the gaps in its armor) when only that would get through its armor. When off: the original's ways. |
| `mods/options.c:171` | Click an enemy to attack it |
| `mods/options.c:171` | a click on an enemy sends the selected member to attack it, even before an attack is chosen: a standard attack, or with Improved combat a Vulnerable one where only that gets through the enemy's armor. |
| `mods/options.c:172` | Fighting style on each member's box |
| `mods/options.c:172` | in a battle, each member's box in the party panel shows their fighting style: what they do until you give them an order. Click it to choose another; each character keeps their style from battle to battle. It only sets what they do while you give them no order: no bonus, no penalty; an order you give is carried out, then they go back to their way. |
| `mods/options.c:173` | Click a member's box to give them orders |
| `mods/options.c:173` | in a battle, a click on a member's box in the party panel selects them for orders, as 1 to 5 do (a double-click also moves the view to them); a right-click on the box opens their character sheet. When off: a click on the box opens the sheet, as in the original. |
| `mods/options.c:174` | One click gives an order |
| `mods/options.c:174` | with a member selected, a click on an enemy or the ground gives the order at once, as do orders that need no target (Halt, a door, the stairs). An attack picked from the Orders menu or the buttons (Standard, Vulnerable, Berserk, Parry) goes against the enemy the member is already fighting. If selecting the member paused the battle, it resumes with the order. When off: a click only marks the target, and Enter, Space or selecting another member gives the order, as in the original. |
| `mods/options.c:175` | Then select the next member without orders |
| `mods/options.c:175` | while the battle is paused, giving an order selects the next member on screen who has no order, so at the start of a battle each order is a single click on an enemy. Space resumes the battle. |
| `mods/options.c:176` | Order buttons over the field |
| `mods/options.c:176` | while a member is selected, their orders appear as buttons in a strip at the foot of the battlefield, each in the same place for every member (attacks, moving, the battle, then a door, stairs or chest beside the member), with the potions and items to throw or use in a grid just above, so no right-click menu is needed. Fast forward and Resume stand at the top of the right margin (in the strip when the window has no right margin). |
| `mods/options.c:177` | Order buttons as pictures |
| `mods/options.c:177` | each order button is its picture alone (a sword for a standard attack, a shield for Parry, footprints for Walk towards, a potion as its flask with how many), the member's head at the strip's start; the order's name and what it does under the pointer. When off: each button with its name beside the picture. |
| `mods/options.c:178` | Show the line of a shot |
| `mods/options.c:178` | when a member is about to shoot or throw at the enemy under the pointer, a line runs from them to it. Anything in the way (a wall, a tree, someone standing between) is outlined in red, and the line turns red past it: the shot can't be taken from there. |
| `mods/options.c:179` | Say what a click will do |
| `mods/options.c:179` | with a member selected, a short label by the pointer says what a click there does when it isn't a plain attack or walk (shoot, throw, flee, a Vulnerable or Berserk attack) or why it can't (no clear shot); a click where the party cannot walk says why. |
| `mods/options.c:180` | Drag to move the view |
| `mods/options.c:180` | hold the right (or middle) button and move the mouse to drag the battle view; a right-click without moving still opens the menus. |
| `mods/options.c:181` | Selecting a member doesn't move the view |
| `mods/options.c:181` | 1 to 5 (or a click on a member's box) select a member without moving the view; press twice to move the view to the member and follow them. Selecting a member on another floor still moves the view to them. |
| `mods/options.c:182` | Smooth scrolling |
| `mods/options.c:182` | the battle view slides to each new place instead of jumping. |
| `mods/options.c:183` | Steady scrolling |
| `mods/options.c:183` | the battlefield scrolls at a steady pace (holding Shift at the edge no longer scrolls all the way to the end of the field at speed). |
| `mods/options.c:184` | Edge scrolling without Shift |
| `mods/options.c:184` | resting the pointer on the edge of the screen scrolls the battlefield; no Shift needed. |
| `mods/options.c:185` | Info under the pointer |
| `mods/options.c:185` | a bar over each wounded enemy with the Endurance it has left (Alt: over all); pointing at someone shows who it is, how badly hurt they are, their melee rating (attack and defense hand to hand), their aim with a missile weapon, and their weapons. |
| `mods/options.c:186` | Enemy Endurance as numbers |
| `mods/options.c:187` | Arrow to enemies off screen |
| `mods/options.c:187` | when no enemy is on screen, an arrow at the edge points to the nearest one; click it to move the view there. |
| `mods/options.c:188` | Show skill gains |
| `mods/options.c:188` | a skill raised in a fight rises in gold over the fighter's head (+2 Edged), and a note of it shows in the member's box in the party panel. |
| `mods/options.c:189` | a thin amber line under a member readying a shot (bow, crossbow, gun or thrown weapon), filling up until they shoot. |
| `mods/options.c:190` | every blow, parry, wound and fall, in the left margin on a wide window, otherwise over the field (F12 > Journal > Battle log keeps it). |
| `mods/options.c:191` | Level map (Tab) |
| `mods/options.c:191` | Tab in battles, castles, mines and dungeons: a map of the level as far as the party has seen it, with the floors and the stairs seen between them; a click on it walks the party there. |
| `mods/options.c:192` | The whole level on the level map |
| `mods/options.c:192` | Tab shows the whole level, not only what the party has seen. |
| `mods/options.c:193` | More day jobs |
| `mods/options.c:193` | nine jobs the original never offers (mercenary, guard sergeant, bodyguard, courtier, scribe, clerk, troubadour, entertainer, preaching friar) turn up in towns with the right places: soldiers' jobs by an arsenal or fortress, a lord's household at a fortress, clerks at a town hall, the great houses in a big city, friars by a monastery. Each member still takes the best-paid job they qualify for. |
| `mods/options.c:194` | Enemies still waiting |
| `mods/options.c:194` | under the enemy list, how many enemies the party has yet to meet in a castle, dungeon or mine, floor by floor, and which floor its master is on (knowledge the party could not have). |
| `mods/options.c:195` | Shorter wait at the end of a battle |
| `mods/options.c:195` | when the last enemy falls, the field stands still for a third of a second instead of one before the loot (after a defeat one second instead of four), and the box that follows says "Victory! The battle is won." (or the like) in place of the programmers' "BattleResults - victory" and stays for one second instead of two and a half. |
| `mods/options.c:196` | Fighters find their way around obstacles |
| `mods/options.c:196` | fighters plan their way around walls, furniture and each other; in the original they often give up on long or winding routes (members get stuck in mines). Enemies get it too, so battles are harder. In a crowd, a blocked fighter finds another way at once instead of standing still for seconds, and enemies at the back wait or pick another target rather than take a long detour. |
| `mods/options.c:197` | Battle speed |
| `mods/options.c:197` | walking (in dungeons, castles and mines too), attacks, drinking potions and calling on saints all go faster; pausing (Space) works as before. |
| `mods/options.c:197` | as the original\|1.5x\|2x\|3x |
| `mods/options.c:198` | Fast forward (Z) |
| `mods/options.c:198` | Z in a battle runs it six times faster; Z again goes back to the chosen speed. |
| `mods/options.c:200` | World map (M) |
| `mods/options.c:200` | M opens a map of the whole land (the towns, the quests, where saints and formulae are found). |
| `mods/options.c:201` | the party follows the roads to a place you pick: double-click it (or Travel there) on the world map (M), or Ctrl+click it in the overland view. Any key or click stops it. |
| `mods/options.c:202` | Auto-travel speed |
| `mods/options.c:202` | walking pace\|4x\|instant |
| `mods/options.c:203` | Horses speed travel |
| `mods/options.c:203` | with everyone mounted (a horse or mule each), a step on roads and open ground takes a third less time; woods, forests, marsh, hills and mountains take as long as on foot. In the original the game notes whether everyone is mounted and never uses it, so horses never sped the party. |
| `mods/options.c:204` | Pace on the travel map |
| `mods/options.c:204` | how many minutes a step takes where the party stands, with a horse (everyone mounted) or a boot (on foot): in the left margin, with the ground, or as a badge on the map itself, under the campfire. The left margin needs a wide window; the badge does not. Point at it for more. |
| `mods/options.c:204` | off\|in the left margin\|a badge on the map |
| `mods/options.c:205` | Stop to camp at 20:00 |
| `mods/options.c:205` | a party on the move stops and makes camp when the clock strikes 20:00, the last hour from which a day in camp (or at an inn) is only the night, until 5:00: 9 hours, where from 21:00 it lasts until 5:00 the day after, 32 hours. When someone needs rest (short of Strength, or of more Divine Favor than a night brings back: Endurance comes back on the road by itself to 2 short of full), or every night (to brew on the road). The campfire under the clock in the overland view switches it too. |
| `mods/options.c:205` | off\|when someone needs rest\|every night |
| `mods/options.c:206` | Names and quest markers in the overland view |
| `mods/options.c:206` | the towns and places named in the overland view, each quest's icon above its place, and a sign beside a town that bars the party or where the watch is after it. |
| `mods/options.c:207` | Place names in the overland view |
| `mods/options.c:207` | the towns and places named in the overland view. |
| `mods/options.c:208` | Quest markers in the overland view |
| `mods/options.c:208` | each quest's icon above its place in the overland view, and a sign beside a town that bars the party or where the watch is after it. |
| `mods/options.c:209` | What unvisited places offer |
| `mods/options.c:209` | the saints a library teaches, the formulae an alchemist sells, a shop's goods and a town's quest givers, also in towns and monasteries the party has not visited: on the world map, on the character sheet and beside an ingredient that runs short. When off: only what the party has seen. (How good each town's smiths and shops are is shown either way.) |
| `mods/options.c:210` | Encounters on the road |
| `mods/options.c:210` | how often travel brings an encounter. |
| `mods/options.c:210` | a quarter\|half\|as the original\|double |
| `mods/options.c:211` | Night encounters in the streets |
| `mods/options.c:211` | how often thieves and the watch turn up in town at night (in the original, cutthroats about 8 times in 10 in the side streets for a party with little Stealth and Streetwise, and the watch now and then on the main street). |
| `mods/options.c:211` | a quarter\|half\|as the original\|double |
| `mods/options.c:216` | the typeface of the cards and the new screens (the game's own lettering drawn crisp, or one of several period hands). |
| `mods/options.c:217` | The same typeface for the margins |
| `mods/options.c:217` | the side panels, tooltips and the place names on the world map and in the overland view in the chosen typeface too. |
| `mods/options.c:218` | Spell out abbreviations |
| `mods/options.c:218` | the character sheet's abbreviations written out (wPol: Polearm Wpns). |
| `mods/options.c:219` | Money as coins |
| `mods/options.c:219` | florins, groschen and pfennigs as small coins (1 12 4) instead of 1fl 12gr 4pf. |
| `mods/options.c:220` | Letter edges |
| `mods/options.c:220` | plain, a shadow or an outline around the letters drawn over pictures (0 plain, 1 shadow, 2 outline). |
| `mods/options.c:221` | Darken faint text |
| `mods/options.c:221` | faint text darkened (or lightened) against its background so it stays readable. |
| `mods/options.c:222` | the size of the text in the margins, the tooltips and the place names (world map and overland view), in percent. |
| `mods/options.c:223` | Icons beside the skills |
| `mods/options.c:223` | small icons beside the skills and attributes. |
| `mods/options.c:224` | Skill icons' look |
| `mods/options.c:224` | heraldic charges on shields (2) or in color (0), wherever a skill or attribute is shown. |
| `mods/options.c:225` | A potion's grade |
| `mods/options.c:225` | how a potion's grade shows on its flask (5 Roman numerals I to III on a badge, 4 chevrons on a badge, 3 chevrons, 1 dots on a strip, 0 small dots). |
| `mods/options.c:226` | The Philosopher's Stone |
| `mods/options.c:226` | how the stone is pictured (2 the squared circle, 1 a rough stone, 0 an egg). |
| `mods/options.c:227` | the clock shown while hours pass (styles by number). |
| `mods/options.c:228` | the plaited band and the gilt corners around the windows. |
| `mods/options.c:229` | the band around the windows (styles by number). |
| `mods/options.c:230` | Button style |
| `mods/options.c:230` | the look of the buttons (styles by number). |
| `mods/options.c:231` | Replacement art: show file names |
| `mods/options.c:231` | the file each picture would be replaced from, for those making replacement art. |
| `mods/options.c:232` | Soft scaling |
| `mods/options.c:232` | the game's picture blurred a little, as an old monitor would, rather than in sharp pixels (Soft in F12 > Settings > Screen). |
| `mods/options.c:233` | Rounded edges |
| `mods/options.c:233` | the stair-steps of diagonal edges rounded off (Rounded edges in F12 > Settings > Screen): 0 as drawn, 1 and 2 rounded. |
| `mods/options.c:234` | System pointer |
| `mods/options.c:234` | the system's mouse pointer over the game too. |
| `mods/options.c:235` | Smooth pointer |
| `mods/options.c:235` | the game's mouse pointer moves as smoothly as the system's. |
| `mods/options.c:236` | Size of the menus |
| `mods/options.c:236` | the size of Darklands+'s menus in percent (0: the system's scale), after a restart. |
| `mods/options.c:237` | Pause in the background |
| `mods/options.c:237` | the game pauses while its window is in the background. |
| `mods/options.c:238` | Intro at start-up |
| `mods/options.c:238` | the intro: 0 nothing, 1 the last scene, 2 the whole (-1: the whole the first time). |
| `mods/options.c:239` | Drawing cache |
| `mods/options.c:239` | the ornate frames drawn once and kept, not drawn again each time: 1 (the default: the plaited bands made into pictures by the processor, the rest kept as triangles), 0 off, 3 everything kept as triangles, 2 kept as pictures drawn by the graphics card. |
| `mods/options.c:240` | Encounters from mods |
| `mods/options.c:240` | the new encounters that mods add (F12 > Mods) come up on the road. |
| `mods/options.c:241` | A seal on encounters from mods |
| `mods/options.c:241` | a small red seal in the corner of a card that comes from a mod, not the original game. |
| `mods/options.c:242` | How often encounters from mods come up |
| `mods/options.c:242` | in percent: at 100, each is as likely as any one of the original encounters for that terrain. |
| `mods/options.c:243` | Button prompts |
| `mods/options.c:243` | the controller's buttons on screen: 0 the device in use, 1 keys and mouse, 2 Xbox, 3 PlayStation, 4 Nintendo. |
| `mods/options.c:244` | the next new game keeps one save, saved over by the game itself as it goes (every card, each arrival, before each battle, on quitting); no loading back while it runs; when the party's journey ends, its save is deleted. |
| `mods/options.c:245` | Back up saves |
| `mods/options.c:245` | a copy of each save before it is overwritten. |
| `mods/options.c:246` | Autosaves kept |
| `mods/options.c:246` | how many autosaves are kept. |
| `mods/options.c:247` | Quick saves kept |
| `mods/options.c:247` | how many quick saves are kept. |
| `mods/options.c:248` | Music volume |
| `mods/options.c:249` | Effects volume |
| `mods/options.c:250` | Music in the menus |
| `mods/options.c:250` | the music keeps playing while Darklands+'s menus are open. |
| `mods/options.c:251` | MT-32 display |
| `mods/options.c:251` | the MT-32's little display shown at the top right when the game puts a message on it. |
| `mods/options.c:252` | Quests sorted by |
| `mods/options.c:252` | the margin's quests: 0 by deadline, 1 nearest first, 2 as taken. |
| `mods/options.c:254` | Replacement art |
| `mods/options.c:255` | Battle sounds from a sound pack |
| `mods/options.c:256` | Side margins |
| `mods/options.c:257` | Names in full |
| `mods/options.c:258` | Where armor is worn |
| `mods/options.c:259` | Quick saves and autosaves |
| `mods/options.c:260` | Autosave on arriving |
| `mods/options.c:261` | Autosave before a battle |
| `mods/options.c:262` | Back to the start screen when the journey ends |
| `mods/options.c:264` | "Fehde!" ambush |
| `mods/options.c:264` | a road ambush by soldiers of a private feud, written as a variant of the mercenaries' ambush and never used: half the time that ambush comes up, the Fehde comes instead, with its own texts but the same odds and battle (Soldiers led by a Knight). |
| `mods/options.c:265` | Town hospice |
| `mods/options.c:265` | a town's hospice by day, written but never made playable: give alms, work a day beside the nuns (Healing), have the party's wounds tended for a fee, or beg to be tended for nothing. The church district leads there, and Go to (G) lists it. |
| `mods/options.c:266` | Rumor of the manor |
| `mods/options.c:266` | a rumor written for the town news and never used: asking about affairs elsewhere in the Empire, the party may hear of a powerful noblewoman whose well-guarded manor lies in such a direction from the town, until it has been there. |
| `mods/options.c:267` | Cities at war |
| `mods/options.c:267` | coded and never switched on. In each quarter of the year, one city in twelve prepares for war for two to four weeks, and half of those then stand a siege of one to three weeks: prices rise, the news tells of it, Soldiers' Road and its market open, the docks are guarded or barricaded, and the gate turns travelers away (talk, bluff, sneak, a farmer's hay cart, or the walls, where patrols take you for spies). A save made during a war carries the war on if loaded in the original game. |
| `mods/options.c:268` | City politics |
| `mods/options.c:268` | the campaign written and never switched on. Now and then a city has a season of unrest: rumors in the news and the guild quarters lead to the rebels' leader or the government's man, the party takes a side, posts handbills, sways the guilds, and a war council sets the day of a march on the town hall or of the arrests. |
| `mods/options.c:269` | Black Cloud in battle |
| `mods/options.c:269` | the party can throw Black Cloud in a battle too. The manual left it out ("the screen takes too long" on the machines of 1992), but the battle rules handle its smoke: shots through it hit a fifth as often, and fighting from inside it gives -15 to hit. Enemies and cards already use it. |
| `mods/options.c:270` | Honor Roll of Glory (hall of fame) |
| `mods/options.c:270` | the hall of fame left unfinished in the game (its picture and table were in the files, never used): a party enters it when its journey ends, and F12 > Journal > Honor Roll shows it. |
| `mods/options.c:291` | Takes effect when the next new game starts. |
| `mods/options.c:296` | Fixes for bugs of the original |
| `mods/options.c:351` | Full Original |
| `mods/options.c:351` | Darklands as it played in 1993 (version 483.07), bugs and all: everything Darklands+ adds to the play is off. How it looks (the text, the frames, the screen) and how it sounds (the Roland MT-32 Darklands was written for, when its ROMs are found) stay as set in those sections. |
| `mods/options.c:352` | Saves load in the original game and back. |
| `mods/options.c:353` | The original game with its bugs fixed: its own screens, rules and graphics. |
| `mods/options.c:354` | Saves load in the original game and back. |
| `mods/options.c:355` | The original rules with the original's bugs fixed, the new screens, on screen what the original keeps behind keys or only in its manual, and less busywork: auto-travel, Go to, easier battle controls, one shared pack, one store room for every inn, endless ammunition. Easier play is offered separately, as built-in mods (F12 > Mods). |
| `mods/options.c:356` | Saves load in the original game and back, unless a member uses an enemy sprite. |
| `mods/options.c:451` | Play the original game |
| `mods/options.c:456` | missing and different |
| `mods/options.c:526` | # Darklands+ switches  Every switch: its key (its permanent name: never renamed, never reused), what it does, why it exists, the group switch that sets it (if any), its class (what kind of change: fix, show, ease, plus, easy, experiment, taste, tool) and its value in the original game / Darklands+ / for easy play (the column of the former Easy preset). Made by the game itself (`DL_DUMP_SWITCHES=docs/SWITCHES.md`, from `port/mods/options.c` and `port/mods/optwhy.c`); `tools/check_switches.py` fails if a key disappears without being listed as retired.   |
| `mods/options.c:555` |  ## Retired keys  No longer offered; not to be used for anything else.   |

## Settings: why each switch (mods/optwhy.c)

| Where | Text |
|---|---|
| `mods/optwhy.c:12` | The original screens are hard to read when scaled up and hide much behind keys; one switch, since nobody wants half the screens new and half old. |
| `mods/optwhy.c:13` | The original needs several clicks and menus per order; one click per order makes real-time battles playable. One switch: the parts depend on one another. |
| `mods/optwhy.c:14` | The original shows almost nothing of a battle's state on the field; these show what the game already knows, nothing more. |
| `mods/optwhy.c:15` | Things that need the player's attention happen while the battle runs on. |
| `mods/optwhy.c:16` | The original's view jumps and races, which loses the player's bearings. |
| `mods/optwhy.c:17` | The original hides the odds and what a card accepts behind Shift and the manual; the game's own numbers, shown. |
| `mods/optwhy.c:19` | Comparing a ware with what is equipped meant opening the sheet. |
| `mods/optwhy.c:20` | The original panel shows bars without numbers. |
| `mods/optwhy.c:21` | A matter of taste: portrait, sprite or crest. |
| `mods/optwhy.c:22` | A matter of taste. |
| `mods/optwhy.c:23` | The original menu bar is open only while the right button is held. |
| `mods/optwhy.c:24` | Loading the newest save was several screens away. |
| `mods/optwhy.c:25` | The cards' text is the heart of the game and was the hardest to read. |
| `mods/optwhy.c:26` | The original shows a few items at a time and no comparison. |
| `mods/optwhy.c:27` | The original splits the sheet over several screens of small text. |
| `mods/optwhy.c:28` | The original moves one item per click. |
| `mods/optwhy.c:29` | Deciding what to carry needs what it is worth. |
| `mods/optwhy.c:30` | The original brews one formula at a time and hides the chance. |
| `mods/optwhy.c:31` | Missing ingredients meant searching the towns by memory. |
| `mods/optwhy.c:32` | The original shows four stored items at a time. |
| `mods/optwhy.c:33` | The original hides the cost and the teachers' terms. |
| `mods/optwhy.c:34` | The original hides what a saint does and the chance. |
| `mods/optwhy.c:35` | The original hides what each choice will give. |
| `mods/optwhy.c:36` | Character creation is the first wall for new players. |
| `mods/optwhy.c:37` | The original picks party members one click at a time without details. |
| `mods/optwhy.c:38` | The original shows one town's reputation at a time. |
| `mods/optwhy.c:39` | The original sets the order by clicking each member in turn. |
| `mods/optwhy.c:40` | The original Enemy Info is one enemy at a time, without armor or weapons. |
| `mods/optwhy.c:41` | The overland view's messages were in the old style among the new screens. |
| `mods/optwhy.c:42` | The original lists only nine saves, without their place or party. |
| `mods/optwhy.c:44` | Moving spare items from member to member is busywork; with one pack for the party, each member's equipped items still count toward their load. |
| `mods/optwhy.c:45` | A store room per town made stored items as good as lost. |
| `mods/optwhy.c:46` | The game sets everyone to relax, which refills only Endurance: one short of Strength or Divine Favor regained nothing that day, and a rested one nothing at all. The better choice had to be made by hand, member by member, every stay. |
| `mods/optwhy.c:47` | The original tests only the leader, so the player swaps leaders before each card by hand. |
| `mods/optwhy.c:48` | The original shows a chance only while Shift is held, one option at a time. |
| `mods/optwhy.c:49` | Which saints and items a card accepts was known only from the Darklands Companion. |
| `mods/optwhy.c:50` | What an item, saint or formula is good for was in the manual only. |
| `mods/optwhy.c:51` | The fade-in is a wait each card. |
| `mods/optwhy.c:52` | Choosing with the keyboard is quicker than clicking. |
| `mods/optwhy.c:53` | Finding which office has work meant visiting each. |
| `mods/optwhy.c:54` | Teachers are easy to miss: nothing in the original says an option brings one. |
| `mods/optwhy.c:55` | Reaching one place in a town took many clicks through its menus, none of them a real choice. |
| `mods/optwhy.c:56` | Boat destinations are names without a map. |
| `mods/optwhy.c:57` | The original's cards often change a skill, an attribute, a town's opinion or fame without a word; the change, shown. |
| `mods/optwhy.c:58` | The player otherwise keeps notes on paper. |
| `mods/optwhy.c:59` | A record of the journey the original does not keep. |
| `mods/optwhy.c:60` | The manual says a relic lowers the Divine Favor a prayer to its saint costs, for a bearer of enough Virtue; the game never did it, so this is half a fix: a good-faith reading of two sentences. To its own saint alone was too narrow, so here it is any prayer. Relics could be worn down like any weapon, and a cathedral took whichever relic came first, without saying what giving it does. |
| `mods/optwhy.c:61` | Ingredients and goods (a flute, a rope) of one kind at two qualities were listed twice, and the quality changed nothing but the price. |
| `mods/optwhy.c:62` | Counting arrows and gathering javelins is bookkeeping, not play; enemies still run out. The middle way keeps the original's losses without the picking. |
| `mods/optwhy.c:63` | The original overland view names nothing and shows no quest. |
| `mods/optwhy.c:64` | Creation ages characters but play does not, so starting with older characters cost nothing later; this keeps age a cost. |
| `mods/optwhy.c:65` | A player asked to keep a companion for the whole game instead of taking one on again each time the agreed days run out; a cheat, so experimental and off. |
| `mods/optwhy.c:66` | Permanent losses happen silently in the original. |
| `mods/optwhy.c:67` | Jobs written into the game's tables and never offered. |
| `mods/optwhy.c:69` | (part of Pauses in battle) |
| `mods/optwhy.c:70` | (part of Pauses in battle) |
| `mods/optwhy.c:71` | (part of Pauses in battle) |
| `mods/optwhy.c:72` | Between orders the original's members stand idle or fight poorly (shooters walk into melee, freeze without a line of fire); this is what a player would order each time, in the style chosen for each member. |
| `mods/optwhy.c:73` | (part of Easier battle controls) |
| `mods/optwhy.c:74` | The fighting styles apply whether shown or not; the picture says what each member will do, and is where to change it. |
| `mods/optwhy.c:75` | (part of Easier battle controls) |
| `mods/optwhy.c:76` | (part of Easier battle controls) |
| `mods/optwhy.c:77` | (part of Easier battle controls) |
| `mods/optwhy.c:78` | (part of Easier battle controls) |
| `mods/optwhy.c:79` | (part of Easier battle controls) |
| `mods/optwhy.c:80` | (part of Easier battle controls) |
| `mods/optwhy.c:81` | (part of Easier battle controls) |
| `mods/optwhy.c:82` | (part of Easier battle controls) The original's wait at the end, over a still field with a programmer's note for words, looked like a freeze. |
| `mods/optwhy.c:83` | (part of Smooth, steady scrolling) |
| `mods/optwhy.c:84` | (part of Smooth, steady scrolling) |
| `mods/optwhy.c:85` | (part of Smooth, steady scrolling) |
| `mods/optwhy.c:86` | (part of Battle info on screen) |
| `mods/optwhy.c:87` | (part of Battle info on screen) |
| `mods/optwhy.c:88` | (part of Battle info on screen) |
| `mods/optwhy.c:89` | (part of Battle info on screen) |
| `mods/optwhy.c:90` | (part of Battle info on screen) |
| `mods/optwhy.c:91` | (part of Battle info on screen) |
| `mods/optwhy.c:92` | (part of Battle info on screen) |
| `mods/optwhy.c:93` | Easier: exact numbers the party could not know. |
| `mods/optwhy.c:94` | Easier: knowledge the party could not have. |
| `mods/optwhy.c:95` | Dungeons and castles are hard to find one's way in without a map. |
| `mods/optwhy.c:96` | Easier: the parts not yet seen. |
| `mods/optwhy.c:97` | In the original, fighters get stuck in mines and long rooms. |
| `mods/optwhy.c:98` | A matter of taste: some find the original's battles slow. |
| `mods/optwhy.c:99` | (part of Easier battle controls) Battles already won take long to finish. |
| `mods/optwhy.c:101` | Steering across the overland view step by step took many key presses, none of them a real choice. |
| `mods/optwhy.c:102` | A matter of taste. |
| `mods/optwhy.c:103` | Horses did nothing on the road: the game works out whether everyone is mounted and never uses it. |
| `mods/optwhy.c:104` | The ground makes a step last from a few minutes to over three hours, with only the clock to show it. |
| `mods/optwhy.c:105` | From 20:00 a day in camp lasts 9 hours, from 21:00 it lasts 32: making camp on time meant watching the clock all the way. A player asked for it. |
| `mods/optwhy.c:106` | The original overland view names nothing. |
| `mods/optwhy.c:107` | Where a quest leads was in the player's notes only. |
| `mods/optwhy.c:108` | Easier: knowledge the party could not have. |
| `mods/optwhy.c:109` | The original has no map of the whole land. |
| `mods/optwhy.c:110` | Easier: fewer interruptions. |
| `mods/optwhy.c:111` | Easier: the original's night streets are near-certain ambushes. |
| `mods/optwhy.c:113` | The original's small lettering is hard to read on a large screen. |
| `mods/optwhy.c:114` | Replacement pictures, for those who make them. |
| `mods/optwhy.c:115` | A matter of taste. |
| `mods/optwhy.c:116` | Wide screens have room the original left black. |
| `mods/optwhy.c:117` | The original cut names short to fit its screens. |
| `mods/optwhy.c:118` | V:/L: prefixes are cryptic. |
| `mods/optwhy.c:119` | Saving took several menus. |
| `mods/optwhy.c:120` | Players asked for a game where every choice stands. |
| `mods/optwhy.c:121` | A crash or a bad fight cost hours. |
| `mods/optwhy.c:122` | A lost battle cost what came before it. |
| `mods/optwhy.c:123` | The original quits to DOS at the end. |
| `mods/optwhy.c:125` | Written by MicroProse and never used. |
| `mods/optwhy.c:126` | Written by MicroProse and never made playable. |
| `mods/optwhy.c:127` | Written by MicroProse and never shown. |
| `mods/optwhy.c:128` | Coded by MicroProse and never switched on. |
| `mods/optwhy.c:129` | Written by MicroProse and never switched on. |
| `mods/optwhy.c:130` | Left out in 1992 for the machines' speed; the rules handle it. |
| `mods/optwhy.c:131` | Left unfinished in the game's files. |
| `mods/optwhy.c:162` | Puts right a bug of the original (the description says which). |
| `mods/optwhy.c:163` | A matter of taste, or of the computer it runs on; no preset touches it. |

## Fixes (mods/fixes.c)

| Where | Text |
|---|---|
| `mods/fixes.c:260` | Blessings no longer cost attribute points permanently |
| `mods/fixes.c:261` | In the original, a second blessing on the same attribute, or one near 99, took points away permanently when it wore off. A boost to Endurance or Strength was taken off in full when it ran out, even after a night's rest or a wound had already used it up (a badly wounded member could die of it). A lowering given to the whole party (the Cavern of Fire and Hail) stopped at the first member boosted above it. Now a blessing takes back only what it really added and what is still above the maximum, and a lowering reaches every member and is given back when it ends. |
| `mods/fixes.c:262` | No invulnerability from fire protection |
| `mods/fixes.c:263` | In the original, the fire protection from St. Polycarp, Firewall and the like also counted as armor (+16 to +64) that never wore off. It now protects against fire only. |
| `mods/fixes.c:264` | No "(null)" or empty items |
| `mods/fixes.c:265` | In the original, items named "(null)", which are not real items, and empty stacks could turn up among a member's items, where they could be neither used nor sold. They are no longer added. |
| `mods/fixes.c:266` | Castle battles end when the knight dies |
| `mods/fixes.c:267` | In a castle battle only the knight's death ends the fight, but the original did not save it: after saving and loading during the battle, the knight was dead yet leaving always counted as fleeing. His death now counts after loading too. |
| `mods/fixes.c:268` | A merchant's robber-knight bounty pays once, without garbled names |
| `mods/fixes.c:269` | The original looked up the wrong quest giver, which garbled names, corrupted memory and let the reward be claimed again and again. It now finds the right one. |
| `mods/fixes.c:270` | Brewing takes all its ingredients, and calling it off gives them back |
| `mods/fixes.c:271` | The original took only part of them when an ingredient was spread over several stacks; now it takes them all. And at an inn or in camp, giving a brewing member something else to do called off only the brews the game happened to keep late in its list of notes: the others went on, their ingredients spent. Now every brew of that member is called off and its ingredients given back. |
| `mods/fixes.c:272` | No more items lost to a member with no room |
| `mods/fixes.c:273` | A member carries at most 64 kinds of items; in the original, what the game gave to a member who already had 64 simply vanished (quest items too). It now goes to a member who already carries one, else to the one carrying the fewest kinds (with no room anywhere, it is still lost). Buying when nobody had room took the money for nothing, and taking an item from a store room for a member with no room lost it: both are now refused. |
| `mods/fixes.c:274` | Saving and loading stay possible after the inn |
| `mods/fixes.c:275` | Leaving the inn's lodging screen in some ways (e.g. a click on an empty party slot) left Save and Load disabled until a character sheet was opened. They are now enabled again on leaving. |
| `mods/fixes.c:276` | Members keep their colors (the "neon hair" bug) |
| `mods/fixes.c:277` | In the original, members' colors and sprites sometimes changed to garish ones after an encounter. Their own colors are now kept and put back. |
| `mods/fixes.c:278` | Skill numbers line up on the original character sheet |
| `mods/fixes.c:279` | The numbers from Healing through Woodwise are drawn under the other skill numbers on the original sheet, three pixels to the right of where the game drew them. |
| `mods/fixes.c:280` | Skip the manual check |
| `mods/fixes.c:281` | The game no longer asks for an alchemical symbol from the printed manual when the party first sets out. |
| `mods/fixes.c:282` | Weapon potions wear off and don't ruin weapons |
| `mods/fixes.c:283` | Deadly Blade, Strongedge and Great Power never wore off, and their bonuses piled up past what the game can hold: after a few potions (or one Great Power), weapons, especially bows, hit for almost nothing. They now wear off after about a day (19 to 21 hours), and several at once add up, each bonus stopping at 15. |
| `mods/fixes.c:284` | No jump at the foot of the travel map |
| `mods/fixes.c:285` | Where the travel map's view reaches the last rows of the land (Basel, Zurich, Konstanz), the party marker was moved a fifth too far when the view scrolled, and the party jumped two to four rows north: it could land beside a village and walk into it. And the land under the party was read from rows a little off until the view scrolled again: water that was not there could stop a journey. The party now stays where it was, on the land that is there. |
| `mods/fixes.c:286` | No quest destinations off the edge of the land |
| `mods/fixes.c:287` | One cave, south-east of Basel, lies a row beyond the bottom edge of the land, where the party cannot walk, so quests sent there could never be finished. It is moved onto the land, where the party can reach it. |
| `mods/fixes.c:288` | Weapon practice trains the leader's best weapon skill |
| `mods/fixes.c:289` | Where a card lets the leader practice with the weapon he or she is best at, the original always trained Missile Devices. Now it trains the leader's best weapon skill. |
| `mods/fixes.c:290` | Robbers take only what is there (no crash afterwards) |
| `mods/fixes.c:291` | When robbers took the party's items, the game removed one item too many; a member left with nothing ended up with -1 items, and if he or she later died in battle, the game crashed. Now only what is there is taken; saved games with the fault are repaired automatically. |
| `mods/fixes.c:292` | Nothing lost in store rooms |
| `mods/fixes.c:293` | A store room holds 100 kinds of items, and its count of any one item ran over past 127 (shown as a negative number, then lost). Putting more in is now refused, with a message saying why. |
| `mods/fixes.c:294` | No crash on the developers' test card |
| `mods/fixes.c:295` | Card 0 is the developers' test card ("Try it...you will like it!"). A card that returns to the card it came from went to card 0 when it had come from no card, and the game stopped on the test card's missing picture (pics\\xhouse3.pic). It now goes on to the overland view, or to the town the party is in. |
| `mods/fixes.c:296` | Only the armor worn wears out |
| `mods/fixes.c:297` | Identical pieces of armor are kept as one stack, so when acid or fire wore down the one being worn, every spare of the same kind and quality carried by that member lost quality too, and all were destroyed with it. Now only the worn one suffers. |
| `mods/fixes.c:298` | Training at the inn finds the town's teachers |
| `mods/fixes.c:299` | When another town also had teachers at the same time, the inn's Train or Study listed nobody and showed a cost like -4096 pfennigs (and a purse that grew); the day then passed with nothing learned. The inn now lists this town's teachers and charges their fee. |
| `mods/fixes.c:300` | Card options no longer grayed out by mistake |
| `mods/fixes.c:301` | Getting out over a city wall, the bribe could be offered without the money (the money check was on the option to crawl out through the sewer instead); at a rebel crowd's fortress the climb with a rope was grayed out when the party had a rope; climbing a wall after the guards counted only the last member's rope; and at the wall by an old sally port each option from the second on did what the option below it should do (three "abandon the horses" options the game never handles pushed them out of step). Clothmakers' Street showed nothing by day but "leave": its shopfronts, which every other guild's street has, were switched off, so the clothmaker sold only at night, once woken, at a cost in reputation; they are open by day now. |
| `mods/fixes.c:302` | Saints taught by a cathedral, or by St. Cosmas or St. Damian, are learned |
| `mods/fixes.c:303` | Asking a cathedral about its patron saint was meant to teach the leader the saint, and St. Cosmas and St. Damian each teach the other; but the game gave it to no member: nobody learned the saint, and the fifth member was marked as knowing a formula instead. Now the saint is learned. |
| `mods/fixes.c:304` | Debt notes are where the merchant says |
| `mods/fixes.c:305` | A merchant who sends the party for debt notes names who holds them (the Medici or the Fugger), but the game hid them in another office above the marketplace, so breaking into the named one found nothing. They are now in the office named. |
| `mods/fixes.c:306` | Riskier alchemy formulae explode more often, not less |
| `mods/fixes.c:307` | Each formula is marked low, medium or high risk. Half the batches that fail at an inn, a village or a hideout end in a mishap, and the risk decides which: an explosion (the party hurt, damages to pay, no room at the inn for four months) or only a stink (one month). The game had it backwards: three mishaps in four exploded at low risk, one in two at high risk. Now one in four explodes at low risk, one in three at medium risk and one in two at high risk. |
| `mods/fixes.c:308` | Quests from a cathedral are the bishop's, not the merchants' |
| `mods/fixes.c:309` | A cathedral's canon gave out quests as if for the town's merchants: the merchants paid for them (and gave no more quests of their own while one was open), the canon gave a new one at every visit, and the bishop's relic for a finished quest could be taken again and again. Now the quest counts as the bishop's, and his relic is the reward, given once. |
| `mods/fixes.c:310` | No quests to a purged pagan altar |
| `mods/fixes.c:311` | A pagan altar the party has destroyed vanishes from the overland view, but quests could still send the party there, and could then never be done (nor could their giver offer another). Such altars are no longer chosen; quests already sent to one go to the nearest altar still standing. |
| `mods/fixes.c:312` | The item taken from a tomb is kept by a party that gets out with it |
| `mods/fixes.c:313` | Taking the item a quest seeks from a tomb wakes its dead. The game then gave the item only to a party that lost the fight (whose text has the party wake "without" it); a party that won (its text: "you scramble up with" it) or got out by the way out left with nothing. Now it is kept by beating every skeleton or by getting out alive, and lost with the fight. |
| `mods/fixes.c:314` | The lord, the council and the village pay for their quests |
| `mods/fixes.c:315` | A village's Schulz gives a robber knight to hunt, but no card of the game ever asked for that reward: the quest stayed open, and a Schulz who came along never went home. Now, once the knight has fallen, asking the Schulz for news closes it: he thanks the party, and a Schulz who came along leaves it. In a town without a council, the lord of the fortress gives robber knights to hunt, but the game pays such a quest's reward only at a council's hall, so in such a town it could never be collected. The lord now pays it at an audience, as a council does. And at a council's hall, calling on a saint to be let in gave the party a new robber knight to hunt instead of the reward waiting for it; now the saint's way pays it, as an audience does. |
| `mods/fixes.c:316` | Armor and fire protection from potions and saints last a day; Hardarmor works as the manual says |
| `mods/fixes.c:317` | Hardarmor (+1 to +3 armor), St. Dunstan's (+1) and St. Patrick's (+2) blessings, St. Crispin's (+10 to the quality of everyone's armor) and the protection against fire of Firewall and St. Polycarp never wore off, and each new one added to the last. They now last about a day, as the manual says, and what piled up this way in a saved game is dropped: only the ones still running count (the armor that fire protection left in a saved game is left out by the fix "No invulnerability from fire protection", not by this one). St. Charity, St. Erasmus and St. Pantaleon (and St. Polycarp) gave their protection against fire as armor instead: +32 or +48 armor permanently (or nothing, with the fix "No invulnerability from fire protection" on); now the member gets fire protection 90 for a day, the same as St. Polycarp's. Hardarmor also does what the manual says: armor 20, 25 or 30 points better in quality and one or two levels thicker (the game gave 1 to 3 levels and no quality); a second used while one is still working keeps the stronger of the two. |
| `mods/fixes.c:318` | Great Power raises the weapon's quality |
| `mods/fixes.c:319` | According to the manual, Great Power raises the quality of the weapon by 14, 22 or 30 (up to 99), and quality is what makes blows hit harder. The original added those points to the member's damage and penetration bonuses instead: +14 penetration, or +1 damage and +6 penetration, or +1 damage and +14 penetration. Now it raises the quality of the weapon in hand (bows and guns too), for about a day. |
| `mods/fixes.c:320` | The tidal flood offers all three lists of saints |
| `mods/fixes.c:321` | In a storm tide the first page hid both choices to consider other saints, and the second page led back to itself. All three lists can now be reached. The party can pray to any of the twelve saints it knows. |
| `mods/fixes.c:322` | Saved games keep the party's standing with the Fugger, the Medici and the Hanse |
| `mods/fixes.c:323` | The companies' cards raise and lower the party's standing with them (if it, or the party's reputation in the town, is below zero, they give no quests), but a saved game did not keep it: after loading, it was whatever the previous game played had left, or zero after a restart. It is now kept in the save (the original game can still load such saves). |
| `mods/fixes.c:324` | Healing no longer takes a boost away |
| `mods/fixes.c:325` | Healing (Essence o'Grace, or a saint's) brings a wounded attribute part of the way back to its maximum, but the game also brought an attribute above its maximum part of the way down to it: a member whose Strength or Endurance stood above the maximum (Ironarm, New-wind, a saint) lost most of that boost to the potion meant to heal them. Healing now only raises an attribute, never lowers it. |
| `mods/fixes.c:326` | Teachers teach only up to their own ability |
| `mods/fixes.c:327` | The game's texts say a teacher cannot take a skill beyond the teacher's own ability (a line the game never shows), and the physician turns away a party that knows more than he does; yet a teacher of any ability took a skill to 99. Lessons now stop at the teacher's ability: a member who has reached it rests instead. |
| `mods/fixes.c:328` | Each weapon oil works only with the weapons the manual names |
| `mods/fixes.c:329` | Deadly Blade works with every weapon but impact weapons and flails, Strongedge with blades and polearms, and Great Power with impact weapons, flails and handguns, as the manual and the potions' own labels say. The game gave every oil to whatever weapon the member struck with, bows and fists too. |
| `mods/fixes.c:330` | The two St. Pauls do what their texts say |
| `mods/fixes.c:331` | St. Paul the Apostle gave what the texts give St. Paul the Simple (all lost Strength and Endurance healed, half the Intelligence lost for a day, and his requirements: Virtue 70), and Paul the Simple gave a copy of St. Thomas Aquinas's help. The Apostle's own help (Speak Common, Latin, Read & Write, Charisma, Endurance, a little Strength healed; Virtue 19, as the manual says) was in the game's code but never used. Now each does what its text says. |
| `mods/fixes.c:332` | St. Nepomuk's and St. Cecilia's reputation bonuses go to a real town |
| `mods/fixes.c:333` | Called on in Prag, St. John Nepomuk raised the reputation of some unrelated place (or of no real place) instead of Prag's; St. Cecilia, called on away from any town (in the overland view), raised the reputation of no real place at all. Now Nepomuk's bonus goes to Prag and Cecilia's to the nearest town, as with the other saints. |
| `mods/fixes.c:334` | Saints do what their texts say |
| `mods/fixes.c:335` | For 43 saints, the help the game gives falls short of or strays from the saint's own description: St. Christopher, St. Drogo and St. Wilfrid never sped the party's travel (now faster travel for a week: fewer days on the road), nor St. Eustace through woods; St. Nicholas and St. Theodore gave Flails instead of Riding; St. Charity, St. Erasmus and St. Pantaleon gave the party no protection against fire; St. Lutgardis's ecstasies gave Endurance instead of costing it; St. George, St. Michael, St. Longinius, St. Maurice and St. Eligius never improved a weapon or armor; St. Crispin improved metal armor, St. Dunstan none; reputation went to the wrong lands or none ... Now each does what its text says (the new character sheet and the new prayer screen describe each one). The armor and fire saints need the fix "Armor and fire protection from potions and saints last a day". |
| `mods/fixes.c:336` | The bowyer sells bows at night too |
| `mods/fixes.c:337` | Woken at night, a bowyer opened a shop of the smiths' weapons and armor and no bows: the night card hands the shop the smiths' goods. It now sells what the bowyer sells by day. |
| `mods/fixes.c:338` | Confession always takes at least an hour |
| `mods/fixes.c:339` | The better the party's reputation in a town, the shorter a confession in its church: at a reputation of 110 it took no time, and from 120 it turned the clock back. It now takes at least an hour. |
| `mods/fixes.c:340` | An audience promised for tomorrow is kept |
| `mods/fixes.c:341` | A council's clerk or a lord's steward who "fits you into the audience schedule tomorrow" set up an appointment that was never actually made, and the next day the party had to ask again like anyone else. The audience is now certain the next day. |
| `mods/fixes.c:342` | Many blows at once on one fighter all count |
| `mods/fixes.c:343` | The wounds a fighter takes are added up until they are dealt, in a number that holds at most 127. Four heavy blows landing at once (a member mobbed by a pack) went past it and turned negative: the fighter regained Endurance and Strength instead of falling. The sum now stops at 127. |
| `mods/fixes.c:344` | No freeze when placing the party in a castle |
| `mods/fixes.c:345` | To place the party on some levels of a castle, the game draws rooms at random until one is not the gate room; when the gate room was the only one to draw, it drew for ever and the game froze. It now takes the first room in that case. |
| `mods/fixes.c:346` | A failed search for formulae at a university shuts that search, not the saints' |
| `mods/fixes.c:347` | Asking a university about alchemical formulae and failing marked the question about saints as asked instead: asking about saints was refused for a week, and the formulae could be asked about again at once. It now marks the question about formulae. |
| `mods/fixes.c:348` | Businesslike monasteries give their own blessing |
| `mods/fixes.c:349` | Paying the abbot's clerk for prayers at a businesslike monastery now restores Divine Favor according to each member's Religion. The original gave just one point there, as at a corrupt monastery. |
| `mods/fixes.c:350` | An item given to the whole party is given once |
| `mods/fixes.c:351` | Where a card gives every member something (out of a dungeon, from footpads), each member who had one already got it twice: added to his stack, and again as a new stack. Now each gets it once. |
| `mods/fixes.c:352` | Fleeing on horseback counts the poorest rider's mount |
| `mods/fixes.c:353` | Fleeing the Wild Hunt or a wolf pack on horseback adds the quality of the poorest rider's mount to the chance, but the game looked in the wrong place for the mounts and so added nothing. It now finds the mounts. |
| `mods/fixes.c:354` | Cards pick the member they mean |
| `mods/fixes.c:355` | When the party gave a tenth in a town church, the Divine Favor meant first for the member best at Religion went to no member at all (the game took the skill's value for a member's number); and sneaking into a guild leader's house at night showed a garbled name instead of the member with the lowest Agility. Failing to get into the jewelers' guild at night likewise made the member whose number was the lowest Stealth's value practise Stealth, not the clumsiest member (or, with no such member, wrote the practice into the game's memory). All now use the right member. |
| `mods/fixes.c:356` | Small mistakes in single cards |
| `mods/fixes.c:357` | Claiming friendship with a Hussite band succeeded one time in a hundred, whatever the chance shown. A potion thrown at footpads was never used up. The inn's stablemaster asked about selling the party's mounts only when it had none. A village Schulz said "Please accept this florin" and gave none. The Templars' writing desk taught formulae the reader already knew. The witches' ointment could not be used to escape the sabbat between waves (both its options were switched off). The tatzelwurm's death text came even when nobody was eaten. Crossing the Cavern of Fire and Hail under armor, and clearing the spider warehouse, healed the party, though their texts say it is hurt; and the warehouse's owner had no name of his own ("I am . Are ye hardy adventurers?"), nor had the dwarf king when met again with his red hat ("It is  again, king of the dwarfs"). When the party was paid for a robber knight, the Hanse's guide who had come along was said to leave by the toss of a coin (or even when he had never come); now the text follows whether he came, and he leaves then. A second fight with a town's gate guards cost no standing (the card kept the standing it had found on arrival), the docks said "You need a missile weapon" to a party short of the fare, trouble on the way to a town's grove at night led to the grove's night card even after day had come, sneaking into a guild's quarters made the whole party practice once for each member, and a cell door in a fortress dungeon flashed its card and went back to the level without a word, though its text was written ("This door is solid oak, with a rusty iron grating in the center..."). In the peat bog a Rope did not switch on the line to throw one (a polearm, a bow or metal armour did). The horseman of famine took all the party's florins but left its groschen and pfennigs. Sneaking through a guild's hall kept the last card's picture and read its texts from the last card. Walking between a town's streets at night kept the party in the night's streets, and their encounters, after day had come. And fleeing the bridge's devil after winning the argument could make an empty party slot a member again, with no character behind it. Each now does what its text says. |
| `mods/fixes.c:358` | Climbing a city wall at night uses the climbers' own chances |
| `mods/fixes.c:359` | Along a city's walls at night, the best climber's chance with a rope was a number left over from the last failed climb by everyone (0 the first time: he always fell), and the chance of everyone climbing without one compared each member with that number instead of taking the weakest (certain the first time). The first member was never chosen as the climber. Now the climber is the best of all, his chance is his own, and the chance of everyone climbing is the weakest member's. |
| `mods/fixes.c:360` | A guard skilled with impact weapons keeps the camp safer |
| `mods/fixes.c:361` | Each member on guard at camp lowers the risk of an attack, by one point more when skilled (30 or more) with a weapon; but the game forgot to count impact weapons (clubs, maces and hammers). Now they count too. |
| `mods/fixes.c:362` | No group of enemies goes missing from a battle |
| `mods/fixes.c:363` | When setting up a battle, the game drops the groups of enemies that turned out empty, but a mistake dropped every group after the first empty one too: some battles had fewer enemies than they were built with. Now only the empty groups are dropped. |
| `mods/fixes.c:364` | A town on alert remembers the trouble |
| `mods/fixes.c:365` | After a fight with the guards at the gate (and for weeks after a rising) a town is on alert, during which a standing of -10 or worse is meant to make it hostile (the guards at the gate, the docks, the town hall) instead of only -75 or worse. The original's test for the alert was the wrong way around, so the alert never counted. Now it does. |
| `mods/fixes.c:366` | Town shops use the town's size for every stock roll |
| `mods/fixes.c:367` | The game's first stock roll and rolls after it draws the first four wares can use a small town's chances in any town. Every roll now uses the size of the town where the party is shopping. Turn this off to keep the original assortment in an existing game. |
| `mods/fixes.c:368` | The friars' day jobs are offered |
| `mods/fixes.c:369` | Two of the day jobs a member can find from the inn, preaching friar and mendicant friar, are meant to be open except in towns of a certain kind (which no town is); a mistake in the test closed them everywhere. Now a member who qualifies can be offered them. |
| `mods/fixes.c:370` | Clouds stop only the shots that pass through them |
| `mods/fixes.c:371` | Whether a shot passes through a cloud (Black Cloud, smoke) was judged wrongly: shots were stopped by clouds that were not in the way, or went through ones that were. Now each cloud on the field is tested against the shot's own line. |
| `mods/fixes.c:372` | Cards that test two attributes add both |
| `mods/fixes.c:373` | Three cards look for the member best at two attributes added together (a passage in a dungeon, one in a town, one in the countryside): the game took the first attribute twice instead, from whichever member it compared last. Now each member's two attributes are added and the best sum counts. |
| `mods/fixes.c:374` | No loot lost past 255 of a kind |
| `mods/fixes.c:375` | Piles of loot gathered after a battle add up identical items in a count that holds at most 255: past that, the rest was lost (after a battle with many arrows or bolts). Now what does not fit goes into another row. |
| `mods/fixes.c:376` | Castle corridor decorations stay on their passage |
| `mods/fixes.c:377` | When laying out a castle, the game picks a spot along each passage's wall to decorate, counted from the passage's far end instead of its start: all but one possible roll put the spot past the passage's end, in another room. Now the spot is on the passage. |
| `mods/fixes.c:378` | Esc in character creation doesn't reopen a childhood already chosen |
| `mods/fixes.c:379` | In character creation, Esc on the childhood's points went back to the list of childhoods, though the childhood was already taken (the character was 15): picking a row there then started the adult profession with the same number on the other list. Now Esc there leads on to the professions, as Esc on a profession's points does. |
| `mods/fixes.c:380` | The burnt-out keep lets the party go after searching it |
| `mods/fixes.c:381` | Searching the burnt-out ruin of a robber knight's keep ends "as you resume your journey...", yet the card came back to its first page, as if the party had just arrived. Now the party is back on the road, as the text says. |
| `mods/fixes.c:382` | A giver asks for a robber knight once |
| `mods/fixes.c:383` | A town's lord or council (and any giver) always names the robber knight nearest its town; asked again a week later it gave the party the same knight a second time, as a second quest with its own deadline, though the party already had the first. Now a giver who already asked the party for that knight repeats the request instead of adding another. |
| `mods/fixes.c:384` | Of two teachers of one skill, the better one teaches |
| `mods/fixes.c:385` | When the party hired two teachers of the same skill in a town (the university's and the alchemist's, say), the inn always used whichever was hired first, its fee and its chance of a lesson taking, even when the other was far better. Now a member training in that skill learns from the best of them (the highest ability; the cheaper of two equals). |
| `mods/fixes.c:386` | A relic found in a mine is as good as the relic itself |
| `mods/fixes.c:387` | In the mines of dwarfs, kobolds and vulcans, the relic the party can find deep inside was always of quality 35, whatever relic it was (the relics' own qualities run from 50 to 99), and it was not even of its own kind of thing: Saint Arnulf's Greatsword or Saint Olaf's Battleaxe could not be wielded as the weapons they are. Now the relic is as the list of items has it. |
| `mods/fixes.c:388` | A village beside another place can be entered |
| `mods/fixes.c:389` | Stepping onto a village, the game looks for a place up to four tiles around and takes the first in its list, not the nearest: where a mine, castle or other place earlier in the list lies that close, the village could never be entered. Walking onto Lauf, west of Speyer, led into the Rammelsburg mine four tiles east. Now the party enters the place on the very tile it steps onto. |
| `mods/fixes.c:390` | Ordinary hits make a sound |
| `mods/fixes.c:391` | In the original, a blow that hits without knocking the target back makes no sound at all: only misses, parries, knock-backs, shots and deaths are heard, so many blows that land pass in silence. Now an ordinary hit sounds like a blow (the game's own knock-back sound, or the hit sound of a custom sound pack). |
| `mods/fixes.c:392` | A robber knight asked for lives in a castle |
| `mods/fixes.c:393` | A town's council, lord or merchants, or a village, ask the party to kill the robber knight of the castle nearest them. Once no robber knight's castle stood anywhere (every keep burnt out: the party killed the knights faster than new ones moved into the ruins, one every three months), the game named a knight in the town itself, who could never be found, and could name him again. Now a new knight moves into the burnt-out keep nearest the town first, as the game's own rule would have him do, and the task names him there; tasks already given for a town or a village go to that keep too. |
| `mods/fixes.c:394` | Hiding from a dragon takes Stealth and Woodwise |
| `mods/fixes.c:395` | When a dragon flies over (or crawls out of the earth), the chance to hide and follow it to its lair came from the leader's Charisma and Speak Latin, a pair no other check in the game uses, and nothing in the code says why: most likely a slip. A guess at what was meant, since the game does not say: the party's average Stealth (all of them must stay hidden) and its best Woodwise (to follow the beast), half of their sum. |
| `mods/fixes.c:396` | A robber knight killed stays dead |
| `mods/fixes.c:397` | Every way of killing a robber knight burns his keep and sends the party on its way, but his tower's card could come round again before the party left the place, the knight alive in it: he could be killed again and again, a bounty each time (GitHub issue 7). Now, once his keep has burnt, the burnt-out keep is what the party finds there. And when he fell in a fight that did not end as a plain victory (after sneaking up on his tower, or with a saint's help to get in), his keep burnt but the quest to kill him was never done, so no patron ever paid; now it is done however he fell. |
| `mods/fixes.c:398` | A castle on its guard is one note, not hundreds |
| `mods/fixes.c:399` | At a robber knight's tower, challenging him, sneaking up and other tries each leave word that the castle is on its guard for 270 days, a new note each time beside the last. Enough tries filled the game's table of 300 notes, and then nothing new could be noted: "EVENT Failure" at every turn (GitHub issue 8). Now a new note replaces the last, and a saved game's extra copies are dropped as it loads. |
| `mods/fixes.c:400` | The dwarf king waits behind his own door |
| `mods/fixes.c:401` | In the mine of the dwarf king with the red hat, the iron door to the king brings him "again", with his hat, once its riddle is solved; but 2 of its 12 riddles led instead to the card where he tells the party to go away, which another door of the mine always brings. Brushing past him there opened the door, but the king was gone permanently, so his treasure could no longer be offered back to him (GitHub issue 9). Now every riddle of that door brings the king with his red hat. |
| `mods/fixes.c:402` | The dwarf's relic is won from its guards |
| `mods/fixes.c:403` | Past an iron door in a mine, a grinning dwarf says that enemies beyond it guard a relic they stole, which the dwarfs cannot touch, and bids the party regain it; yet the game put a relic in the leader's hands there and then. Now the relic is among the things of the next fight the party wins in that mine (it shows in that fight's loot), and the dwarf speaks of it as taken only once it is. |
| `mods/fixes.c:404` | A chest in a mine is one the party can open |
| `mods/fixes.c:405` | Some chests drawn on a mine's floors are only pictures: no chest is there, and clicking or standing by one does nothing. They are no longer drawn; every chest left on a mine's floor can be opened (or picked, or its lock dissolved). |
| `mods/fixes.c:406` | Every prayer asks who it is for |
| `mods/fixes.c:407` | A prayer from the character sheet asks who it is for, but one a card calls for (calling on a saint in an encounter or in a town) did not: the game took it as a prayer for the whole party, and what the saint gives one person (a boost, healing) went to the party's leader, though another prayed and spent the Divine Favor. Praying with P, without choosing, did the same. Now every prayer asks who it is for, the one who prays first, and a prayer made without choosing helps the one who prays. |
| `mods/fixes.c:408` | Leaving a place by the map's west edge puts the party beside it |
| `mods/fixes.c:409` | Leaving any of the nine places near the travel map's west edge (Nancy, Elberg, Valkenberg, Tongeren, Gemert, Helmond, Limberg, Spa and Briey) put the party 2 to 5 tiles east of it, and wherever the travel map's view reached that edge, the party was drawn a tile east of where the game had it. The party now comes out beside the place, as everywhere else, and is drawn where it is. |
| `mods/fixes.c:410` | A lock is picked with the best lock picks |
| `mods/fixes.c:411` | Picking a lock in a castle, a mine or a dungeon, the game used the member's first lock picks, whatever their quality, though a better set lay further down the pack (or, with the shared pack, with someone else): the quality adds to the chance (Pick Locks + quality - 25). Now the best lock picks the member, or with the shared pack the party, carries are used. |
| `mods/fixes.c:412` | Every character record is kept when saving |
| `mods/fixes.c:413` | After losing a member to the Wild Hunt, a party slot can be empty while its character is still in the roster. Saving skipped that character's record but counted it in the header, so loading read the rest of the file in the wrong places. Every roster record is now written, including an empty member's, with its status kept. |
| `mods/fixes.c:414` | Damaged saves are refused before loading |
| `mods/fixes.c:415` | A truncated save or corrupt battle file could end the game or replace the party with incomplete data. Continue, quickload and both Load screens check the chosen file first. Cancelling the original in-game Load screen keeps the current party, events and battle. |
| `mods/fixes.c:416` | The inn's roster selects the character shown |
| `mods/fixes.c:417` | At an inn, a character left elsewhere shifts the visible rows. The color keys then changed another member, and selecting a party member on the fifth row or later could end the game while loading a missing portrait. The roster now follows the character on each visible row and shows that member's own figure. |
| `mods/fixes.c:418` | Store a departing companion's full record |
| `mods/fixes.c:419` | When the game stored a departing companion, it saved their current attributes and item count but kept old saints, formulas and item entries. It now stores all of those together, after spare items are handed to the shared pack. |
| `mods/fixes.c:420` | Inn stores keep their items when saved |
| `mods/fixes.c:421` | Revisiting an inn's store could erase items stored at another inn because the cache file was rewritten from the wrong offsets. Each store is now kept under its own handle. If an item transfer cannot be saved, the item stays where it was; combining shared stores writes both stores together. The file is written in the layout the game's own rewrite expects (up to 49 stores), so a game saved with this fix can be played on without it. |
| `mods/fixes.c:422` | A character appears only once when loading |
| `mods/fixes.c:423` | A save that names the same character in two party slots could end the game while loading a missing shield picture. Loading now keeps that character in the first slot and empties the repeated slots. The roster keeps every character record, and the next save records the corrected party. |
| `mods/fixes.c:424` | Dissolving a lock uses the acting member's Eater-Water |
| `mods/fixes.c:425` | The Dissolve Lock shortcut could take another member's item, and an order given before items moved could use up the wrong stack. Dissolving now uses the acting member's weakest Eater-Water. If that member has none left, the order is canceled. |
| `mods/fixes.c:426` | Stairs use the member's own floor and a safe arrival |
| `mods/fixes.c:427` | A member on another floor could take stairs from the floor being viewed, or arrive in a wall when a mine's arrival point was blocked. Stairs now use the member's own floor and check a safe landing first, using the return stairs when needed. An unusable stair record leaves the member where they are. |
| `mods/fixes.c:428` | The last weapon thrown trains Thrown Weapons |
| `mods/fixes.c:429` | At the end of a battle each member who shot or threw practises the skill of his missile weapon. One who had thrown his last javelin or throwing axe had no missile weapon left, and the game trained Edged Weapons instead. Now he practises Thrown Weapons (or the skill of whatever he last threw). |
| `mods/fixes.c:430` | Walk and Flee need a destination |
| `mods/fixes.c:431` | Choosing Walk or Flee for a shooter and resuming before picking a spot made the shooter fire at the speed of the weapon held for hand-to-hand fighting. The member now keeps the previous order and weapon until a destination is chosen. |
| `mods/fixes.c:432` | Orders with nobody chosen change nothing |
| `mods/fixes.c:433` | In a battle with nobody chosen to give orders to (as when the party travels one by one), choosing or cancelling an order, and Enter, still acted for member "-1": they wrote over the byte that pauses the battle (which could leave it taken neither for paused nor for running) and over the last enemy's orders. Now, with nobody chosen, they leave those alone. |
| `mods/fixes.c:434` | An enemy caster sees each target from where he stands |
| `mods/fixes.c:435` | Choosing whom to cast a spell at, an enemy checks whether he can see each member, but from the second member on the line was drawn from the member counted before, not from himself: a member behind a wall could count as seen, and the spell go elsewhere than the caster could see. Now every line starts at the caster. |
| `mods/fixes.c:436` | Doors stay as they were left when an enemy plans its way |
| `mods/fixes.c:437` | In a battle, an enemy planning its way could set the level's doors back to how they stood when an earlier enemy planned: a door the party had opened or shut since then flipped back. Now a plan leaves the doors as they are. |
| `mods/fixes.c:438` | The travel map keeps the land in its place |
| `mods/fixes.c:439` | When the travel map's view moved north, the game shifted only part of the rows of the map it keeps in memory: some stayed where rows further south belonged, until the view moved south again. At the map's north edge most of them were wrong: the map was drawn from them, and a step or a camp took its terrain from them. Now the rows are read anew. And a place's icon at the view's right or bottom edge was written over the first square of the next row, or past the end of the view's squares. Now it is left out. |
| `mods/fixes.c:440` | The schrat's fruit makes a member stronger once |
| `mods/fixes.c:441` | The schrat's magic fruit gave its Strength before its last text, and a game saved at that text began the card again when loaded, the Strength kept: the fruit could be eaten again and again. Now the Strength comes once the text has been read. |
| `mods/fixes.c:442` | A fight with footpads is fought once |
| `mods/fixes.c:443` | After a fight with footpads, a game saved at the text that follows began the card again when loaded, the fight's standing, loot and practice kept: the fight could be repeated at will. Now such a save resumes where the party goes next. |
| `mods/fixes.c:444` | A camp's risk counts only the villages beside it |
| `mods/fixes.c:445` | Making camp, the game raises the daily risk of being found for a village in a block of cells by the party. Where that block passed the right edge of the map's view it read the next row's left side instead, and past the bottom whatever followed in memory: a village far away, or no village at all, could count. Now only the cells of the block count. |
| `mods/fixes.c:446` | A member gone out by the way out no longer holds the others back |
| `mods/fixes.c:447` | A member who left the battlefield by its way out still counted as one of the party on another floor. If the others then stood on another floor than the enemies (up or down the stairs), the battle ended as fled and they were left behind; the party never came together on one floor again; and Group and Single file stayed greyed for the rest of the fight. Now only the members still on the field count. |
| `mods/fixes.c:448` | The party keeps to one floor in a fight |
| `mods/fixes.c:449` | In a fight, a member who stepped onto stairs went to the other floor alone. The game keeps only the floor on screen in memory, so whoever was on the other floor walked through walls that were not there, opened the wrong doors and chests, set off the wrong traps, dropped his pack on the wrong floor and was seen by enemies who were not there. Now everyone on that floor goes along, the knocked-out carried, as the party does outside a fight; the enemies who saw it follow later. |
| `mods/fixes.c:450` | Encounters by a pagan altar come one at a time |
| `mods/fixes.c:451` | Beside a pagan altar the chance of an encounter is up to a hundred times the usual, tried at each small step of the party's marker, and the step that brings one leaves the party where it was: on the tile before the altar, encounter followed encounter. Now, after one there, the altar adds nothing to the chance until the party reaches it or walks away; the land's own chance stays. |
| `mods/fixes.c:452` | A robber-knight briefing names the right patron |
| `mods/fixes.c:453` | The briefing that follows a robber-knight bounty looked the quest up with the castle's number where the office's belongs, so it found another office's quest, or none (the game then read past the start of its table). It now reads the quest the offering office has just made, so the same person speaks throughout. |
| `mods/fixes.c:454` | Armor worn out or a last weapon thrown no longer weighs |
| `mods/fixes.c:455` | A member's load is summed when something is readied or put away on the character sheet. A fight changes what is in use without summing it again: armor worn down to nothing is thrown away, and the last javelin, axe or dart leaves the hand, yet the load went on counting them, so the member stayed as burdened as before (the load band, and the Agility a shot counts with) until the next change on the sheet. The load is now summed again at once, and when a game is loaded. |
| `mods/fixes.c:456` | A save at a card's text is made when the text is closed |
| `mods/fixes.c:457` | The game saves which card the party is at, but not how far into it. A game saved while a card's text was up (the answer to a choice just made) and loaded again started the card over: the choice still to make, and what it gave already in hand. So a patron's payment, a reputation or a prayer's gift could be taken again and again, and one card (the reward for a thing fetched) could strike out another task after such a load. Now a save asked for while a text is up (a quicksave, an autosave, the menu's Save) is made as soon as the card's choices or the map are back, and says so. |
| `mods/fixes.c:458` | An enemy across the field no longer counts as beside the first member |
| `mods/fixes.c:459` | When an enemy's target was knocked out or stood on stairs, the enemy looked for another, and for the last two of eight enemies the list the game fills for that search ran past its end, into its list of who stands within reach of whom. Until the next round the party's first member counted as within reach of every other enemy, wherever they stood: an attack ordered on one of them just then was taken as a blow from where the member stood, and came to nothing. Now the list of who is in reach is left as it was. |
| `mods/fixes.c:460` | A full pile of loot no longer swallows what is put on it |
| `mods/fixes.c:461` | A pile of loot holds 45 kinds of things. On the loot screen, a thing put on a pile that already held 45 kinds, none of them its own, was taken from the member and not laid down: it was gone. Now it stays with the member. |
| `mods/fixes.c:1006` | if (col == 0) col = 1 |
| `mods/fixes.c:1082` | Play the original game |
| `mods/fixes.c:1289` | %s's %s stood %d above its maximum with no boost running to account for it: back to %d. |
| `mods/fixes.c:1298` | a game loaded |
| `mods/fixes.c:1663` | The store room keeps at most 127 of one item. |
| `mods/fixes.c:1664` | The store room is full: it keeps 100 kinds of items. |
| `mods/fixes.c:1835` | abandon the horses |
| `mods/fixes.c:2320` | %s has learned all the teacher of %s can teach (ability %d), and rests instead. |
| `mods/fixes.c:2662` | claim friendship |
| `mods/fixes.c:2722` | It is $NamedOneName again |
| `mods/fixes.c:3009` | You need a missile weapon |
| `mods/fixes.c:3104` | if the argument was won |
| `mods/fixes.c:3167` | Not bought: nobody in the party has room for another kind of item. |
| `mods/fixes.c:3185` | Nobody in the party has room for another kind of item. |
| `mods/fixes.c:4276` | The pile holds 45 kinds of things, its most: this one stays where it is. |
| `mods/fixes.c:4349` | Dissolve Lock needs Eater-Water in this member's pack. |
| `mods/fixes.c:4417` | mend: a game loaded |
| `mods/fixes.c:4448` | a hook (or { -2 }) for each fix, in the same order |

## The interface (ui/)

| Where | Text |
|---|---|
| `ui/aftermath.cpp:203` | Died in battle |
| `ui/aftermath.cpp:205` | Fell unconscious, recovered |
| `ui/aftermath.cpp:205` | Fell unconscious |
| `ui/aftermath.cpp:213` |  destroyed (was  |
| `ui/aftermath.cpp:279` | Battle aftermath |
| `ui/aftermath.cpp:387` | Battle aftermath |
| `ui/alchemyicons.cpp:201` | and sometimes appears to make more gold |
| `ui/alchemyview.cpp:97` |  mixes; the whole party's ingredients count. |
| `ui/alchemyview.cpp:101` | The party's Philosopher's Stone |
| `ui/alchemyview.cpp:101` | No Philosopher's Stone |
| `ui/alchemyview.cpp:103` | Quality %d: +%d to every batch's chance |
| `ui/alchemyview.cpp:104` | An alchemist or a university sells one |
| `ui/alchemyview.cpp:107` | The party's Philosopher's Stone, of quality  |
| `ui/alchemyview.cpp:107` |  to the chance of every batch, whoever mixes. Its picture shows the stage of the alchemists' Great Work its quality has reached:  |
| `ui/alchemyview.cpp:107` | . A town's alchemist (up to 25) or university (up to 29) may sell a better one, each always the same quality; the card's option is greyed where it is no better than the party's. |
| `ui/alchemyview.cpp:108` | The party has no Philosopher's Stone yet. A town's alchemist (up to quality 25) or university (up to 29) sells one; its quality adds to the chance of every batch. |
| `ui/alchemyview.cpp:136` | Potions and their formulae known |
| `ui/alchemyview.cpp:142` |  knows no formulae yet. |
| `ui/alchemyview.cpp:183` |  batch set -  |
| `ui/alchemyview.cpp:183` |  batches set -  |
| `ui/alchemyview.cpp:192` | Starred: first in the list, all three formulae. Click to take the star off. |
| `ui/alchemyview.cpp:192` | Star it: first in the list, all three formulae. |
| `ui/alchemyview.cpp:193` | Put aside: last in the list, still there. Click to bring it back. |
| `ui/alchemyview.cpp:193` | Put it aside: last in the list, still there. |
| `ui/alchemyview.cpp:215` | Mystic number %d, %s |
| `ui/alchemyview.cpp:247` | For a batch: at hand / needed |
| `ui/alchemyview.cpp:265` | The party's ingredients |
| `ui/alchemyview.cpp:317` | The party's ingredients make  |
| `ui/alchemyview.cpp:317` |  of this formula at most. A batch makes one potion. |
| `ui/alchemyview.cpp:318` | The party lacks the ingredients for a batch of this formula (the right page shows what is short). |
| `ui/alchemyview.cpp:339` | Not enough ingredients for %d batches (they make %d): a hollow bar is the chance there would be. |
| `ui/alchemyview.cpp:343` | The chance for  |
| `ui/alchemyview.cpp:343` |  batches, of the  |
| `ui/alchemyview.cpp:344` |  the ingredients allow (+ goes further).  |
| `ui/alchemyview.cpp:345` | The chance for each number of batches, 1 to 10; the ingredients allow  |
| `ui/alchemyview.cpp:345` |  (the line).  |
| `ui/alchemyview.cpp:345` |  (to the line).  |
| `ui/alchemyview.cpp:346` | The chance for each number of batches, 1 to 10 (what the ingredients allow).  |
| `ui/alchemyview.cpp:347` | One roll decides them all: more batches, more potions, a lower chance (1 to 3 alike, then 4 and 5, 6 and 7 ...). Click to set the batches; below, what may come of  |
| `ui/alchemyview.cpp:390` | Not enough ingredients for one batch. |
| `ui/alchemyview.cpp:414` | Success, a chance of %d%%: %d %s of %s. One roll decides all %s. |
| `ui/alchemyview.cpp:416` | Failure and no more: the ingredients of the %s are lost (half the failures here). |
| `ui/alchemyview.cpp:416` | Failure: the ingredients of the %s are lost; in a camp in the wild nothing worse can happen. |
| `ui/alchemyview.cpp:417` | Failure, and a stink: the ingredients lost, and no room at this inn for a month. |
| `ui/alchemyview.cpp:418` | Failure, and an explosion: the ingredients lost, the party hurt, damages to pay, and no room at this inn for four months. |
| `ui/alchemyview.cpp:423` | No batch set. |
| `ui/alchemyview.cpp:443` | The chance: %d for %d %s (100 for 1 to 3, 50 for 4 or 5, 33 for 6 or 7, 25 for 8 or 9 ...: 100 divided by half the batches) + %s's {Intelligence:%d} + {Alchemy:%d} + the party's Philosopher's Stone %d - the formula's mystic number %d = %d, at most 99%%. |
| `ui/alchemyview.cpp:449` | Choose a formula in the book. |
| `ui/alchemyview.cpp:455` | Start mixing |
| `ui/alchemyview.cpp:456` | Start mixing |
| `ui/alchemyview.cpp:464` | The mystic number: the higher, the harder the formula is to brew. The risk is what a failed batch can cause. At an inn, in a village or a hideout, one failure in two ends in a mishap: %s in %s it is an explosion (the party hurt, damages to pay, no room at the inn for four months), otherwise a stink (no room for a month). In a camp in the wild a failure only costs the ingredients. |
| `ui/alerts.cpp:88` | %s: %d, was %d |
| `ui/alerts.cpp:128` |   OK (%d more)   |
| `ui/alerts.cpp:169` |  - what comes before  |
| `ui/alerts.cpp:195` | Y: yes     N: no |
| `ui/alerts.cpp:195` | Any key or click: continue |
| `ui/barterview.cpp:139` | Click to have %s pay from now on |
| `ui/barterview.cpp:171` | Missile weapons |
| `ui/barterview.cpp:171` | Tools and other goods |
| `ui/barterview.cpp:226` | Nothing to sell. |
| `ui/barterview.cpp:226` | Nothing for sale today. |
| `ui/barterview.cpp:241` | Click to show them |
| `ui/barterview.cpp:241` | Click to fold them away (kept so for every shop) |
| `ui/barterview.cpp:358` | None of the party's formulae uses what this shop sells. |
| `ui/barterview.cpp:365` | no potion yet |
| `ui/barterview.cpp:370` | . The ingredients the party carries make  |
| `ui/barterview.cpp:370` |  (a batch makes one). Below, each ingredient: what the party carries / what a batch needs, and its price here. |
| `ui/barterview.cpp:386` | : the party carries  |
| `ui/barterview.cpp:386` | , a batch needs  |
| `ui/barterview.cpp:387` |  each here. Click: find it in For sale, to buy it there. |
| `ui/barterview.cpp:387` | ; not sold here. |
| `ui/barterview.cpp:416` | Click again to sell them |
| `ui/barterview.cpp:416` | Sell spare gear |
| `ui/barterview.cpp:423` | %d item%s not equipped (weapons, armor, shields; not ammunition or throwing weapons; and whatever is marked Sell on the character sheet), for about %s in all: the ones pulsing in the list.%s |
| `ui/barterview.cpp:424` |  Click again to sell them all. |
| `ui/barterview.cpp:440` | the mount this member rides |
| `ui/barterview.cpp:443` | fewer than the stock to keep ( |
| `ui/barterview.cpp:446` | The merchant pays  |
| `ui/barterview.cpp:446` | The merchant will not buy this |
| `ui/barterview.cpp:447` |  - more than the purse holds |
| `ui/barterview.cpp:452` | Point at a ware or one of your items to see it here; F11 shows what you can do. |
| `ui/barterview.cpp:467` | Shift+Buy: ten  -  Shift+Sell or All: the whole stack  -  purchases go to the member picked above |
| `ui/barterview.cpp:468` | Shift+Buy: ten  -  Shift+Sell or All: the whole stack  -  click a name to see their items |
| `ui/barterview.cpp:469` | Shift+Buy: ten  -  Shift+Sell or All: the whole stack  -  click a name's coin to make that member pay |
| `ui/battlelog.cpp:120` | , {Strength:- |
| `ui/battlelog.cpp:135` | , the armor holds |
| `ui/battlelog.cpp:135` | ; knocked back |
| `ui/battlelog.cpp:136` | , knocked back |
| `ui/battlelog.cpp:140` | , knocked back, misses  |
| `ui/battlelog.cpp:193` | A dart from a trap misses  |
| `ui/battlelog.cpp:217` | <skill> changed from X to Y |
| `ui/battlelog.cpp:217` | Edged +3 (now 33) |
| `ui/battlelog.cpp:219` |  changed from  |
| `ui/battlelog.cpp:221` |  changed from %d to %d |
| `ui/battlelog.cpp:222` | changed from 99 to 99 |
| `ui/battlelog.cpp:232` | {%s:%+d (now %d)} |
| `ui/battlelog.cpp:233` | %s %+d (now %d) |
| `ui/battlelog.cpp:271` | The battle is over: the party has fallen. |
| `ui/battlelog.cpp:271` | The battle is over: the enemies are beaten. |
| `ui/battlelog.cpp:271` | The battle is over. |
| `ui/battlelog.cpp:289` |  is wounded by  |
| `ui/battlelog.cpp:289` | a dart from a trap |
| `ui/battlelog.cpp:296` |  falls unconscious |
| `ui/battlelog.cpp:298` |  leaves the field |
| `ui/battlelog.cpp:302` | A dart from a trap hits  |
| `ui/battlelog.cpp:302` | , the armor holds |
| `ui/battlelog.cpp:303` | , the armor holds |
| `ui/battlelog.cpp:337` | Each blow will be listed here. |
| `ui/battlelog.cpp:382` | No battle yet: the battle log shows here, blow by blow, during each battle and after it. |
| `ui/battlelog.cpp:385` | The last battle |
| `ui/battlelog.cpp:386` | The battle before |
| `ui/battleoverlay.cpp:149` | weapon skills |
| `ui/battleoverlay.cpp:149` | {Agility}, {Perception} and weapon skills |
| `ui/battleoverlay.cpp:150` | %s: blinded (only parries; cannot shoot or throw), %d s more |
| `ui/battleoverlay.cpp:151` | %s: blinded (only parries; cannot shoot or throw), %s %d%% lower, %d s more |
| `ui/battleoverlay.cpp:152` | %s: blinded (only parries; cannot shoot or throw) %d s more; %s %d%% lower, %d s more |
| `ui/battleoverlay.cpp:291` | Click: attack |
| `ui/battleoverlay.cpp:291` | No clear shot |
| `ui/battleoverlay.cpp:334` | The picture at the lower left of each member's box is their fighting style: what they do until you give them an order.  |
| `ui/battleoverlay.cpp:334` | Click it to choose another.  |
| `ui/battleoverlay.cpp:339` |  Everyone starts as a Skirmisher. Each character keeps the style you choose, battle to battle. |
| `ui/battleoverlay.cpp:340` | Each member's fighting style |
| `ui/battleoverlay.cpp:340` | Darklands+; F12 > Settings > Battles > Improved combat. |
| `ui/battleoverlay.cpp:349` | Battles need fewer clicks |
| `ui/battleoverlay.cpp:350` | Click a member (on the field, or their box at the left), then an enemy to attack or a spot to walk to: that click gives the order. Space pauses and resumes the battle; while it is paused, the next member without an order is chosen for you.  Each member fights in their own fighting style until you give them an order: the picture at the lower left of their box. Click it to choose another (Skirmisher, Archer, Charger, or Manual). An order you give is carried out, then they go back to their style.  Against armor their weapon cannot pierce, members choose Vulnerable (aimed at the gaps in the armor) by themselves when that can get through.  While a member is selected, their orders are buttons at the foot of the field, grouped by what they do; point at one to see what it does. |
| `ui/battleoverlay.cpp:356` | All this is Darklands+; each part can be switched off, for the original game's controls, in F12 > Settings > Battles. F11 lists the battle's keys and clicks. |
| `ui/battleoverlay.cpp:419` | The nearest enemy is this way: click to look |
| `ui/battleoverlay.cpp:435` | Door: click to walk there and close it |
| `ui/battleoverlay.cpp:435` | Door: click to walk there and open it |
| `ui/battleoverlay.cpp:440` | Stairs: click to walk there and take them |
| `ui/battleoverlay.cpp:447` | a complex trap |
| `ui/battleoverlay.cpp:447` | a moderate trap |
| `ui/battleoverlay.cpp:447` | a simple trap |
| `ui/battleoverlay.cpp:452` | Chest%s: Pick Lock from the orders of a member beside it |
| `ui/battleoverlay.cpp:452` | Chest%s: Disarm from the orders of a member beside it |
| `ui/battleoverlay.cpp:453` | Chest%s: open it from the orders of a member beside it |
| `ui/battleoverlay.cpp:456` | Way out: click to walk there; then Exit Battlefield (X) for each member |
| `ui/battleoverlay.cpp:456` | Way out: a member standing here can leave (Exit Battlefield, X) |
| `ui/battleoverlay.cpp:490` | a little hurt |
| `ui/battleoverlay.cpp:491` | gravely wounded |
| `ui/battleoverlay.cpp:535` | The master of this place: once this enemy has fallen and the fight is over, the place is won. |
| `ui/battleoverlay.cpp:548` | Melee rating %d |
| `ui/battleoverlay.cpp:550` | natural weapons |
| `ui/battleoverlay.cpp:555` | natural, as %s |
| `ui/battleoverlay.cpp:568` | Dodge chance |
| `ui/battleoverlay.cpp:604` | all of it through  |
| `ui/battleoverlay.cpp:604` | half through  |
| `ui/battleoverlay.cpp:604` | an eighth through  |
| `ui/battleoverlay.cpp:610` | Each member against him hand to hand, the chosen one lit; a blow to the body. Red and green: a weapon's misfit or Strength bonus, as on its tooltip. |
| `ui/battleoverlay.cpp:611` | %s (penetration %d) gets %s. |
| `ui/battleoverlay.cpp:624` | Back to the chosen speed (Z) |
| `ui/battleoverlay.cpp:631` | \xe2\x96\xb6\xe2\x96\xb6 fast forward  (Z) |
| `ui/battleoverlay.cpp:634` | >> fast forward  (Z) |
| `ui/bestiary.cpp:40` | Could not read DARKLAND.ENM. |
| `ui/bestiary.cpp:44` | DARKLAND.ENM has an unexpected size. |
| `ui/bestiary.cpp:92` | natural weapons |
| `ui/bestiary.cpp:102` | Kind: %s (picture group %s) |
| `ui/bestiary.cpp:105` | Enemies of this kind: %s |
| `ui/bestiary.cpp:107` | natural armor |
| `ui/bestiary.cpp:107` | natural armor |
| `ui/bestiary.cpp:108` | Body: %s, tier %d (%s); legs: %s, tier %d (%s); armor quality %d |
| `ui/bestiary.cpp:117` | Weapons that pierce its body armor: %s |
| `ui/bestiary.cpp:118` | a natural shield |
| `ui/bestiary.cpp:119` | Shield: %s, quality %d |
| `ui/bestiary.cpp:120` | a natural missile |
| `ui/bestiary.cpp:122` | Melee: %s, quality %d |
| `ui/bestiary.cpp:127` | The item list (DARKLAND.LST) could not be read. |
| `ui/bestiary.cpp:132` | Every enemy in the game, with its numbers as the game's data file has them (in a fight, dice rolls and the difficulty level also count). Click a name to see its armor and weapons. The numbers can be changed and saved into a mod folder; enemies of one kind share their numbers, so a change applies to every enemy of that kind. |
| `ui/bestiary.cpp:133` | Every enemy in the game, with its numbers as the game's data file has them (in a fight, dice rolls and the difficulty level also count). Point at a name to see its picture; click it to see its armor and weapons. |
| `ui/bestiary.cpp:136` | %d kind%s changed |
| `ui/bestiary.cpp:146` | Armor quality |
| `ui/bestiary.cpp:191` | (no picture) |
| `ui/bestiary.cpp:230` | Save the enemies into this mod folder |
| `ui/bestiary.cpp:234` | Could not write  |
| `ui/bestiary.cpp:235` | . Tick the mod (F12 > Mods) and start the game again. |
| `ui/bestiary.cpp:238` | Undo all changes##enm |
| `ui/cacheview.cpp:42` | The store room |
| `ui/cacheview.cpp:43` | The party's items: one store room shared by every inn (Darklands+). |
| `ui/cacheview.cpp:44` | The party's items kept in  |
| `ui/cacheview.cpp:44` | , for when it returns. |
| `ui/cacheview.cpp:49` | Everything in the party's pack goes into the store, except kept items (Keep on the character sheet) and potions. |
| `ui/cacheview.cpp:50` | Everything %s carries that is not equipped goes into the store. |
| `ui/cacheview.cpp:57` | The party's pack |
| `ui/cacheview.cpp:84` | No potions or spare items in the pack. |
| `ui/cacheview.cpp:84` | Carries nothing. |
| `ui/cacheview.cpp:84` | Nothing stored here. |
| `ui/cacheview.cpp:140` | Point at an item to see it here; F11 shows what you can do. |
| `ui/cacheview.cpp:141` | Point at an item to see it here. Click a name above the right list (or press C) for another member. |
| `ui/cardhints.cpp:18` | Not for a week after a fruitless search here for the religious library. |
| `ui/cardhints.cpp:19` | Not for a week after a fruitless search here for alchemical formulae. |
| `ui/cardhints.cpp:20` | Not for about three weeks after a sewer grate in this town defeated you. |
| `ui/cardhints.cpp:21` | Needs the bribe in your purse; not for two days after a guard recognized you, nor for a day after guards spotted you sneaking at the wall. |
| `ui/cardhints.cpp:22` | Needs a rope, and not after you have waited a day and come back to the walls. |
| `ui/cardhints.cpp:23` | Needs a rope. |
| `ui/cardhints.cpp:26` | Not for about three weeks after a sewer grate here defeated you. |
| `ui/cardhints.cpp:28` | Not for two days after a guard refused your bribe here, nor if you cannot pay it. |
| `ui/cardview.cpp:158` | Nothing came of it. |
| `ui/cardview.cpp:165` | Nothing came of it. |
| `ui/cardview.cpp:196` | +2 in Paderborn  ·  3 hours pass |
| `ui/cardview.cpp:343` | What came of it |
| `ui/cardview.cpp:346` | Nothing came of it. |
| `ui/cardview.cpp:428` |  speaks for the party |
| `ui/cardview.cpp:428` |  (the leader) |
| `ui/cardview.cpp:428` | . A formula traded is  |
| `ui/cardview.cpp:429` | Click to choose this with %s speaking. |
| `ui/cardview.cpp:470` | not possible |
| `ui/cardview.cpp:591` | Nobody in the party knows a saint who can help here. |
| `ui/cardview.cpp:591` | Nobody in the party carries anything that helps here. |
| `ui/cardview.cpp:623` | knows it already |
| `ui/cardview.cpp:631` | knows the formula but carries none |
| `ui/cardview.cpp:632` | at the easiest difficulty, the leader need not know the saint |
| `ui/cardview.cpp:632` | at the easiest difficulty, the leader needs none |
| `ui/cardview.cpp:633` | knows this saint already |
| `ui/cardview.cpp:657` | To be heard for certain takes {Divine Favor:%d}, of the %d %s has: more is spent for nothing. The prayer screen sets the favor. |
| `ui/cardview.cpp:658` | To be heard for certain takes {Divine Favor:%d}; %s has %d, which gives %d%%. |
| `ui/cardview.cpp:659` | To be heard for certain takes {Divine Favor:%d}; %s has %d, too little for this saint to hear them. |
| `ui/cardview.cpp:660` | All of %s's {Divine Favor} (%d) gives a %d%% chance: no favor makes it certain with this saint. |
| `ui/cardview.cpp:677` | This saint asks a {Virtue} of %d of the one who prays. |
| `ui/cardview.cpp:679` | %s: too low to call on this saint until it rises, however much {Divine Favor} is spent. |
| `ui/cardview.cpp:680` | %s: too low to call on this saint, however much {Divine Favor} is spent. |
| `ui/cardview.cpp:696` | Nothing came of it. |
| `ui/cardview.cpp:699` | What came of it: |
| `ui/cardview.cpp:735` | Each member tries it |
| `ui/cardview.cpp:741` | the town's opinion of the party (its reputation here) |
| `ui/cardview.cpp:742` | the party's fame |
| `ui/cardview.cpp:749` | It rests on: |
| `ui/cardview.cpp:761` | The leader speaks for the party, and what is traded is the speaker's to know, unless you pick another (the arrow at the end shows each member's chance). |
| `ui/cardview.cpp:762` | Whoever speaks for the party tries it: the best at it, unless you pick another (the arrow at the end shows each member's chance). |
| `ui/cardview.cpp:763` | Whoever speaks for the party tries it: the leader, unless you pick another (the arrow at the end shows each member's chance). |
| `ui/cardview.cpp:775` | Brings a teacher to the inn |
| `ui/cardview.cpp:779` | Hired here now: %s. |
| `ui/cardview.cpp:780` | Not possible now |
| `ui/cardview.cpp:787` | Nothing to gain here |
| `ui/cardview.cpp:787` | A better Philosopher's Stone |
| `ui/cardview.cpp:790` | The stone %s offers is of quality %d; the party's is %d. A batch's chance of success would rise by %d. |
| `ui/cardview.cpp:791` | the university |
| `ui/cardview.cpp:791` | this alchemist |
| `ui/cardview.cpp:792` | The stone %s offers is of quality %d; the party has none. It would add %d to a batch's chance of success. |
| `ui/cardview.cpp:793` | the university |
| `ui/cardview.cpp:793` | this alchemist |
| `ui/cardview.cpp:794` | The university's best stone is of quality %d, no better than the party's %d. Asking gains nothing, and if it goes wrong it costs two hours, a point of the party's reputation here and the question for a week. |
| `ui/cardview.cpp:796` | This alchemist's best stone is of quality %d, no better than the party's %d. Asking gains nothing, and if the alchemist will not talk the party is turned away for 60 hours. |
| `ui/cardview.cpp:805` | Perhaps a fight |
| `ui/cardview.cpp:825` | Not possible now |
| `ui/cardview.cpp:828` | Nor would it gain anything: the stone sold here is of quality %d, the party's %d. |
| `ui/cardview.cpp:854` | nobody knows it yet |
| `ui/cardview.cpp:867` | nobody knows this saint |
| `ui/cardview.cpp:867` | nobody carries one |
| `ui/cardview.cpp:872` | Saints who help here |
| `ui/cardview.cpp:872` | Formulae for sale |
| `ui/cardview.cpp:872` | Items that help here |
| `ui/cardview.cpp:877` | Not possible now |
| `ui/cardview.cpp:881` | (click to choose who learns one; point at a formula there for its details) |
| `ui/cardview.cpp:882` | (click to choose who) |
| `ui/cardview.cpp:898` | ..., for 3 groschen. |
| `ui/citynav.cpp:189` | Market stalls: everyday goods to buy and sell. |
| `ui/citynav.cpp:190` | Foreign trader |
| `ui/citynav.cpp:190` | Pavilions of traders from distant lands: goods to buy and sell. |
| `ui/citynav.cpp:191` | Swordsmith's Lane: weapons, and the swordsmiths' guild. |
| `ui/citynav.cpp:192` | Armorer's Way: armor and shields, and the armorers' guild. |
| `ui/citynav.cpp:193` | The Square of Bowyers and Gunsmiths: bows, crossbows and guns, and their guild. |
| `ui/citynav.cpp:194` | The Street of the Blacksmiths: weapons, and the blacksmiths' guild. |
| `ui/citynav.cpp:195` | Soldiers' Road |
| `ui/citynav.cpp:195` | Shops and push-carts crowded with soldiers and camp followers, and the street's leaders. |
| `ui/citynav.cpp:197` | Tinkers' Square: hammers, maces, flails and polearms, and the artisans' guild. |
| `ui/citynav.cpp:198` | Clothmakers' Street: clothing and soft armor (padded, leather, studded leather, cuir bouilli), and the clothmakers' guild. |
| `ui/citynav.cpp:199` | Astrologists' Lane: formulae to buy or trade, a better Philosopher's Stone, lessons in Alchemy. |
| `ui/citynav.cpp:201` | Stalls with herbs and rare materials: alchemical ingredients. |
| `ui/citynav.cpp:202` | Wounds treated for a fee, lessons in Healing, alchemical ingredients bought and sold. |
| `ui/citynav.cpp:203` | Heavy coin changed into bank notes that weigh nothing, and back, for a fee. |
| `ui/citynav.cpp:204` | The Medici representative: bank notes, as at the Fugger bank. |
| `ui/citynav.cpp:205` | Hanseatic League |
| `ui/citynav.cpp:205` | The offices of the league of northern merchant towns: quests for pay. Asked politely, they judge the party by its standing with the Hanse; asked boldly, by its reputation here and its fame. Collecting a reward politely also raises that standing. |
| `ui/citynav.cpp:206` | The Fuggers' Leihhaus: a wide choice of everyday goods, and money for almost anything you sell. |
| `ui/citynav.cpp:207` | Mass (Divine Favor for everyone, more with Religion and Latin); a donation of a third of the purse (the leader's Divine Favor); the patron saint's story; an errand for the canon (a relic); sanctuary. |
| `ui/citynav.cpp:208` | Mass at set hours (Divine Favor for everyone, more with Religion and Latin); confession (the leader's Divine Favor, a few hours); a tithe of a tenth of the purse (everyone's Divine Favor filled); sanctuary when the town is against you. |
| `ui/citynav.cpp:209` | The monks' library (Religion, Latin) and prayers for Divine Favor. |
| `ui/citynav.cpp:210` | New saints and alchemical formulae to learn, rare alchemical materials, a better Philosopher's Stone. The staff expect Latin and a sharp mind. |
| `ui/citynav.cpp:211` | Nuns tend the sick: alms, a day's work beside them (Healing), wounds tended for a fee, or free of charge if they accept you. Open by day only. |
| `ui/citynav.cpp:212` | Meals and a bed, news and rumors, the stables, a store room; stay to study or train. |
| `ui/citynav.cpp:213` | Notices, gossip and news. |
| `ui/citynav.cpp:214` | The city council: an audience with the lord, prisoners in the dungeons. |
| `ui/citynav.cpp:215` | The city's prison. |
| `ui/citynav.cpp:216` | The city guard's headquarters: people to join the party, weapons training. |
| `ui/citynav.cpp:217` | The lord's fortress: an audience with the lord, prisoners in the dungeons. |
| `ui/citynav.cpp:218` | Boats to other towns, for a fee (each leaves on its own day). |
| `ui/citynav.cpp:219` | A dangerous slum: rumors, and a room for next to nothing. |
| `ui/citynav.cpp:220` | A quiet corner where the party can wait: an hour, three hours, or until nightfall. |
| `ui/citynav.cpp:221` | An alley to a stretch of the wall: a way out when you cannot use the gates. |
| `ui/citynav.cpp:222` | Leave the city by one of its gates. |
| `ui/citynav.cpp:224` | Quest givers |
| `ui/citynav.cpp:224` | Learning and healing |
| `ui/citynav.cpp:247` | arms and armor |
| `ui/citynav.cpp:247` | less violent |
| `ui/citynav.cpp:252` | other crafts |
| `ui/citynav.cpp:260` | city marketplace |
| `ui/citynav.cpp:260` | central city square |
| `ui/citynav.cpp:261` | crafts district |
| `ui/citynav.cpp:261` | central fortress |
| `ui/citynav.cpp:262` | crafts district |
| `ui/citynav.cpp:262` | side streets and alleys |
| `ui/citynav.cpp:265` | not found in this city |
| `ui/citynav.cpp:266` | alchemical symbols |
| `ui/citynav.cpp:266` | great churches |
| `ui/citynav.cpp:268` | great churches |
| `ui/citynav.cpp:268` | common districts |
| `ui/citynav.cpp:268` | merchant and craft districts |
| `ui/citynav.cpp:269` | gates leading out |
| `ui/citynav.cpp:270` | posted notices |
| `ui/citynav.cpp:276` | avoiding them |
| `ui/citynav.cpp:276` | attack the guards |
| `ui/citynav.cpp:277` | other locations you remember |
| `ui/citynav.cpp:278` | connecting to important districts |
| `ui/citynav.cpp:278` | to be determined |
| `ui/citynav.cpp:443` | : the list follows the cards |
| `ui/citynav.cpp:465` | a walk there found no path |
| `ui/citynav.cpp:467` | Go to %s: %s |
| `ui/citynav.cpp:480` | the place is a town and a card is up |
| `ui/citynav.cpp:481` | promptly hand over all components and potions, then leave |
| `ui/citynav.cpp:525` | ask $chosenonename to leave. |
| `ui/citynav.cpp:531` | leave messages |
| `ui/citynav.cpp:531` | by way of the wall |
| `ui/citynav.cpp:531` | , leave, and  |
| `ui/citynav.cpp:531` | to leave while |
| `ui/citynav.cpp:531` | convince the guards |
| `ui/citynav.cpp:544` | reconsider your |
| `ui/citynav.cpp:544` | reconsider the entire |
| `ui/citynav.cpp:546` | think better of it |
| `ui/citynav.cpp:546` | apologizes for disturbing |
| `ui/citynav.cpp:546` | not to get involved |
| `ui/citynav.cpp:546` | come back in the morning |
| `ui/citynav.cpp:546` | finish this task |
| `ui/citynav.cpp:565` | simply walk out |
| `ui/citynav.cpp:573` | leave the city |
| `ui/citynav.cpp:574` | out of the city |
| `ui/citynav.cpp:596` | The gate: choose how to get out, and the journey begins in the overland view. |
| `ui/citynav.cpp:637` | left the city. |
| `ui/citynav.cpp:638` | too many steps; stopped. |
| `ui/citynav.cpp:647` | something happened on the way. |
| `ui/citynav.cpp:647` | leave this place first. |
| `ui/citynav.cpp:655` | the way is blocked. |
| `ui/citynav.cpp:661` | cannot find the way from this card. |
| `ui/citynav.cpp:671` | leading merchant |
| `ui/citynav.cpp:676` | something happened on the way. |
| `ui/citynav.cpp:678` | something happened on the way. |
| `ui/citynav.cpp:678` | leave this place first. |
| `ui/citynav.cpp:688` | the marketplace by night: choose how to get past the guards to the offices upstairs (press G again there for the office). |
| `ui/citynav.cpp:689` | the marketplace by night: its stalls are shut until 5:00. |
| `ui/citynav.cpp:710` | not found in this city. |
| `ui/citynav.cpp:720` | Going to: %s. Press any key or click to stop. |
| `ui/citynav.cpp:750` | Walking to the city gate |
| `ui/citynav.cpp:750` | Walking to: %s |
| `ui/citynav.cpp:763` | Any key or click stops the walk. |
| `ui/citynav.cpp:872` | May offer a quest |
| `ui/citynav.cpp:873` | Audience chance %d%% |
| `ui/citynav.cpp:874` | Quest chance %d%% |
| `ui/citynav.cpp:878` | No quests until %d %s |
| `ui/citynav.cpp:880` | On a quest for them |
| `ui/citynav.cpp:881` | Your reward is waiting |
| `ui/citynav.cpp:889` |  Until %d %s, %d:00. |
| `ui/citynav.cpp:1003` | leading merchant |
| `ui/citynav.cpp:1014` | avoiding them |
| `ui/citynav.cpp:1018` | request an audience |
| `ui/citynav.cpp:1062` | Point at a place to read about it here: what it offers, its quests, its teachers. |
| `ui/citynav.cpp:1073` | Click the tile and the party walks there. |
| `ui/citynav.cpp:1112` | Pick a place and the party walks there through the streets. Press any key or click to stop them. |
| `ui/citynav.cpp:1114` | Night (%d:00): the marketplace's stalls and offices are closed, and the watch is out. |
| `ui/citynav.cpp:1142` | Closed until 5:00 |
| `ui/citynav.cpp:1142` | Closed at night: the marketplace's stalls and offices open at 5:00. Going there takes the party to the marketplace all the same. |
| `ui/citynav.cpp:1146` | Turned away until %d %s |
| `ui/citynav.cpp:1146` | The alchemists turned the party away; they will see you again from %d %s, %d:00. |
| `ui/citynav.cpp:1147` | Library shut until %d %s |
| `ui/citynav.cpp:1147` | The monks' library (where saints are learned) is shut to the party until %d %s, %d:00. |
| `ui/citynav.cpp:1148` | Prayers again from %d %s |
| `ui/citynav.cpp:1148` | The party prayed with the monks; they may again from %d %s, %d:00. |
| `ui/citynav.cpp:1149` | Library shut until %d %s |
| `ui/citynav.cpp:1149` | The university's library (where saints are learned) is shut to the party until %d %s, %d:00. |
| `ui/citynav.cpp:1175` | Your quest:  |
| `ui/citynav.cpp:1175` | see the world map (M) |
| `ui/citynav.cpp:1197` | Wares %dq, better than most |
| `ui/citynav.cpp:1199` | Wares of %dq (most shops sell about 25q). |
| `ui/citynav.cpp:1211` | What you learned |
| `ui/citynav.cpp:1211` | The physician:  |
| `ui/citynav.cpp:1217` | Philosopher's Stone %dq |
| `ui/citynav.cpp:1217` | Stone %dq, no better |
| `ui/citynav.cpp:1219` | A Philosopher's Stone of quality %d; the party's is %d. |
| `ui/citynav.cpp:1219` | A Philosopher's Stone of quality %d; the party has none. |
| `ui/citynav.cpp:1295` | A teacher to hire (faint: not available now) |
| `ui/citynav.cpp:1296` | A quest of yours leads here |
| `ui/combaticons.cpp:53` | padded or leather |
| `ui/combaticons.cpp:53` | studded or cuir-bouilli |
| `ui/combaticons.cpp:53` | chain or brigandine |
| `ui/createview.cpp:109` | A new character |
| `ui/createview.cpp:110` | %s, called %s, age %d |
| `ui/createview.cpp:111` | %s, called %s |
| `ui/createview.cpp:133` | Name and gender |
| `ui/createview.cpp:134` | Type a name or pick a random one, then continue to childhood. |
| `ui/createview.cpp:135` | Short name (the one the cards use) |
| `ui/createview.cpp:148` | Enter keeps it, Esc cancels. |
| `ui/createview.cpp:153` | On to the childhood |
| `ui/createview.cpp:154` | Cancel and return to the party |
| `ui/createview.cpp:157` | The family decides the starting attributes and skills, and which professions are open at first. Point at one to see what it brings (on the right); click to choose it. |
| `ui/createview.cpp:170` | Five years each. Those in dark letters are open now: click one to take it. Point at any to see what it needs and brings. |
| `ui/createview.cpp:201` | taken before (can be taken again for five more years) |
| `ui/createview.cpp:202` | No profession is open to this character now. |
| `ui/createview.cpp:205` | %d of %d EP (experience points) left. Use + and - on a row (- only takes back this step's points). A point costs 1 EP, 2 at 29+, 3 at 39+; an attribute can reach 40 at most. |
| `ui/createview.cpp:219` | %d EP a point |
| `ui/createview.cpp:226` | On to the profession |
| `ui/createview.cpp:229` | %d of %d EP left. A point costs 1 EP, 2 at 49+, 3 at 79+. Room: how many more points this profession still lets you add to the skill. |
| `ui/createview.cpp:258` | %s %d: a point costs %d EP now; this profession allows %d more. |
| `ui/createview.cpp:263` | Another profession (five more years) |
| `ui/createview.cpp:264` | Begin adventuring |
| `ui/createview.cpp:283` | %d EP for the attributes, then age %d. |
| `ui/createview.cpp:283` | %d EP for the skills, then age %d. |
| `ui/createview.cpp:286` | Over 30, aging lowers attributes (shown below). |
| `ui/createview.cpp:292` | This character qualifies, but the game lists at most 15 professions and this one comes after them. |
| `ui/createview.cpp:302` | Professions open at first:  |
| `ui/createview.cpp:306` | The character so far |
| `ui/createview.cpp:308` | Point at a childhood to see what it brings. |
| `ui/createview.cpp:308` | Point at a profession to see what it needs and brings. |
| `ui/createview.cpp:319` | Divine Favor |
| `ui/createview.cpp:365` | teaches: the points the five years give; room: how many more points skill EP can add afterwards. |
| `ui/createview.cpp:380` | Saints known:  |
| `ui/drawguard.cpp:65` | a corner absurdly far |
| `ui/drawguard.cpp:65` | a corner not a number |
| `ui/drawguard.cpp:73` | a letter drawn many times its size |
| `ui/editor.cpp:51` | Start or load a game first. |
| `ui/editor.cpp:52` | Changes here apply to the running game at once. Save afterwards to keep them. |
| `ui/editor.cpp:59` | florins in bank notes |
| `ui/editor.cpp:61` | Philosopher's Stone quality |
| `ui/editor.cpp:68` | reputation in  |
| `ui/editor.cpp:81` | Name, age, crest and sprite |
| `ui/editor.cpp:88` | crest (A..O) |
| `ui/editor.cpp:102` | (an enemy's sprite: its colors below are its own shades) |
| `ui/editor.cpp:103` | Colors of the sprite and its portrait (battles and the party panel): |
| `ui/editor.cpp:113` | Attributes (current / maximum) |
| `ui/editor.cpp:124` | Saints known |
| `ui/editor.cpp:135` | Formulae known (each potion has three) |
| `ui/editor.cpp:151` | Items: quality and count |
| `ui/effects.cpp:57` | stays with the party |
| `ui/effects.cpp:80` | %+d armor (from a saint) |
| `ui/effects.cpp:80` | worn armor %+d quality (from a saint) |
| `ui/effects.cpp:81` | metal armor %+d quality (from a saint) |
| `ui/effects.cpp:81` | leather and cloth armor %+d quality (from a saint) |
| `ui/effects.cpp:82` | weapon %+d quality (from a saint) |
| `ui/effects.cpp:82` | edged weapon %+d quality (from a saint) |
| `ui/effects.cpp:83` | blades, maces, polearms, crossbows and guns %+d quality (from a saint) |
| `ui/effects.cpp:84` | fire protection %d (from a saint) |
| `ui/effects.cpp:84` | %+d armor against missiles (from a saint) |
| `ui/effects.cpp:85` | the party travels %d%% faster (from a saint) |
| `ui/effects.cpp:85` | the party travels %d%% faster in woods (from a saint) |
| `ui/effects.cpp:86` | no death from wounds (from a saint) |
| `ui/effects.cpp:91` | the party travels %s%s (from a saint) |
| `ui/effects.cpp:91` | twice as fast |
| `ui/effects.cpp:91` | half again as fast |
| `ui/effects.cpp:99` | %s: %+d damage |
| `ui/effects.cpp:100` | %s: %+d penetration |
| `ui/effects.cpp:102` | %s: armor %+d thickness, %+d quality |
| `ui/effects.cpp:103` | %s: fire protection %d |
| `ui/effects.cpp:104` | %s: weapon quality %+d |
| `ui/effects.cpp:105` | %s: %+d penetration |
| `ui/effects.cpp:106` | %s: %+d damage, %+d penetration |
| `ui/effects.cpp:171` | Armor Quality |
| `ui/effects.cpp:171` | Missile Armor |
| `ui/effects.cpp:171` | Weapon Quality |
| `ui/effects.cpp:171` | Woods Travel |
| `ui/effects.cpp:172` | Fire protection |
| `ui/effects.cpp:172` | Armor quality |
| `ui/effects.cpp:172` | Armor against missiles |
| `ui/effects.cpp:172` | Weapon quality |
| `ui/effects.cpp:173` | Faster travel |
| `ui/effects.cpp:173` | Faster travel in woods |
| `ui/effects.cpp:173` | No death from wounds |
| `ui/effects.cpp:173` | A companion's stay |
| `ui/effects.cpp:174` | a name for each EI_* |
| `ui/enemyview.cpp:56` | press a key or click to return to the battle |
| `ui/enemyview.cpp:75` | %d on the field, %d still fighting |
| `ui/enemyview.cpp:76` | still fighting |
| `ui/enemyview.cpp:89` |  (enchanted) |
| `ui/enemyview.cpp:94` |  (enchanted) |
| `ui/enemyview.cpp:97` | Natural armor |
| `ui/enemyview.cpp:98` | Natural weapons |
| `ui/enemyview.cpp:114` | extra damage halved |
| `ui/enemyview.cpp:114` | extra damage to an eighth |
| `ui/figures.cpp:32` | two-handed sword |
| `ui/figures.cpp:33` | great hammer |
| `ui/figures.cpp:34` | potion throw |
| `ui/figures.cpp:35` | throwing axe |
| `ui/figures.cpp:35` | throwing knife |
| `ui/figures.cpp:42` | every weapon |
| `ui/figures.cpp:42` | An original party sprite: it has an animation for every weapon. |
| `ui/figures.cpp:51` | Its own animations:  |
| `ui/figures.cpp:51` | . Any other weapon is shown with the nearest of these (a sword swung as an axe, a bow drawn as a crossbow). |
| `ui/figures.cpp:117` | Click a sprite (or use the arrow keys and Enter). The first four are the original party sprites; the others are enemy sprites. The 1st, 2nd and 3rd color buttons recolor them afterwards. A save with a member using an enemy sprite loads only in Darklands+ (the original game stops at the missing picture). |
| `ui/figures.cpp:163` | Keep the current sprite (Esc) |
| `ui/gamedata.cpp:60` | Goods merchant |
| `ui/gamedata.cpp:107` | Missile weapons |
| `ui/gamedata.cpp:108` | Alchemical ingredients |
| `ui/gamedata.cpp:113` | Missile weapon |
| `ui/gamedata.cpp:114` | Alchemical ingredient |
| `ui/gamedata.cpp:219` | Rufinus of G |
| `ui/gamedata.cpp:220` | Leonard of M |
| `ui/gamedata.cpp:220` | Nicolaus of A |
| `ui/gamedata.cpp:222` | Studded Lthr |
| `ui/gamedata.cpp:222` | Studded Leather |
| `ui/gamedata.cpp:223` | East. Black Bean |
| `ui/gamedata.cpp:223` | Eastern Black Bean |
| `ui/gamedata.cpp:223` | Phleqmatic Base |
| `ui/gamedata.cpp:223` | Phlegmatic Base |
| `ui/gamedata.cpp:223` | Melanc. Base |
| `ui/gamedata.cpp:223` | Melancholic Base |
| `ui/gamedata.cpp:224` | Essence o'Grace |
| `ui/gamedata.cpp:224` | Essence of Grace |
| `ui/gamedata.cpp:224` | Birth Confess. |
| `ui/gamedata.cpp:224` | Birth Confession |
| `ui/gamedata.cpp:224` | Illum. Gospel |
| `ui/gamedata.cpp:224` | Illuminated Gospel |
| `ui/gamedata.cpp:225` | S.Mary's Tears |
| `ui/gamedata.cpp:225` | St. Mary's Tears |
| `ui/gamedata.cpp:225` | S.Arnulf GreatSwrd |
| `ui/gamedata.cpp:225` | St. Arnulf's Greatsword |
| `ui/gamedata.cpp:225` | S.Catherine Pain |
| `ui/gamedata.cpp:225` | St. Catherine's Pain |
| `ui/gamedata.cpp:226` | S.Olaf Battleaxe |
| `ui/gamedata.cpp:226` | St. Olaf's Battleaxe |
| `ui/gamedata.cpp:226` | S.George GreatSwrd |
| `ui/gamedata.cpp:226` | St. George's Greatsword |
| `ui/gamedata.cpp:226` | S.Dunstan Hammer |
| `ui/gamedata.cpp:226` | St. Dunstan's Hammer |
| `ui/gamedata.cpp:227` | Spar of S.Erasmus |
| `ui/gamedata.cpp:227` | Spar of St. Erasmus |
| `ui/gamedata.cpp:227` | Staff of S.Patrick |
| `ui/gamedata.cpp:227` | Staff of St. Patrick |
| `ui/gamedata.cpp:227` | S.Hubert's Bow |
| `ui/gamedata.cpp:227` | St. Hubert's Bow |
| `ui/gamedata.cpp:228` | S.Edward's Ring |
| `ui/gamedata.cpp:228` | St. Edward's Ring |
| `ui/gamedata.cpp:228` | S.Emygdius Finger |
| `ui/gamedata.cpp:228` | St. Emygdius' Finger |
| `ui/gamedata.cpp:228` | S.Gabriel's Horn |
| `ui/gamedata.cpp:228` | St. Gabriel's Horn |
| `ui/gamedata.cpp:229` | S.Ita's Needle |
| `ui/gamedata.cpp:229` | St. Ita's Needle |
| `ui/gamedata.cpp:229` | S.Kessog Medallion |
| `ui/gamedata.cpp:229` | St. Kessog's Medallion |
| `ui/gamedata.cpp:229` | S.Odo's Testament |
| `ui/gamedata.cpp:229` | St. Odo's Testament |
| `ui/gamedata.cpp:230` | S.Odilia's Oil |
| `ui/gamedata.cpp:230` | St. Odilia's Oil |
| `ui/gamedata.cpp:230` | S.Raphael's Water |
| `ui/gamedata.cpp:230` | St. Raphael's Water |
| `ui/gamedata.cpp:230` | S.Swithbert's Foot |
| `ui/gamedata.cpp:230` | St. Swithbert's Foot |
| `ui/gamedata.cpp:231` | S.Willehad's Shoe |
| `ui/gamedata.cpp:231` | St. Willehad's Shoe |
| `ui/gamedata.cpp:231` | S.Thealeaus' Spoon |
| `ui/gamedata.cpp:231` | St. Thealeaus' Spoon |
| `ui/gamedata.cpp:234` | St.Christina, Astonish. |
| `ui/gamedata.cpp:234` | St. Christina the Astonishing |
| `ui/gamedata.cpp:234` | St.Gertrude o'Nivelles |
| `ui/gamedata.cpp:234` | St. Gertrude of Nivelles |
| `ui/gamedata.cpp:235` | St.Gregory Thaumaturg. |
| `ui/gamedata.cpp:235` | St. Gregory Thaumaturgus |
| `ui/gamedata.cpp:235` | St. Thalelaeus the Merciful |
| `ui/gamedata.cpp:236` | St.Victor o'Marseilles |
| `ui/gamedata.cpp:236` | St. Victor of Marseilles |
| `ui/gamedata.cpp:236` | St.Edward, Confessor |
| `ui/gamedata.cpp:236` | St. Edward the Confessor |
| `ui/gamedata.cpp:237` | St.Julian, Hospitaler |
| `ui/gamedata.cpp:237` | St. Julian the Hospitaller |
| `ui/gamedata.cpp:240` | Gerard of Cremona's |
| `ui/gamedata.cpp:240` | Gerard of C's |
| `ui/gamedata.cpp:240` | Gerard of Cremona's |
| `ui/gamedata.cpp:240` | Petrus Bonus' |
| `ui/gamedata.cpp:241` | Nicolas Flammel's |
| `ui/gamedata.cpp:241` | Raimundus Ls' |
| `ui/gamedata.cpp:241` | Raimundus Lullus' |
| `ui/gamedata.cpp:242` | Raimundus L's |
| `ui/gamedata.cpp:242` | Raimundus Lullus' |
| `ui/gamedata.cpp:242` | Arnald of V's |
| `ui/gamedata.cpp:242` | Arnald of Villanova's |
| `ui/gamedata.cpp:242` | Albertus Ms' |
| `ui/gamedata.cpp:242` | Albertus Magnus' |
| `ui/gamedata.cpp:243` | Albertus M's |
| `ui/gamedata.cpp:243` | Albertus Magnus' |
| `ui/gamedata.cpp:243` | Rob de Ketene's |
| `ui/gamedata.cpp:243` | John of Rupescissa's |
| `ui/gamedata.cpp:244` | John Rupesc.'s |
| `ui/gamedata.cpp:244` | John of Rupescissa's |
| `ui/gamedata.cpp:244` | Michael Scot's |
| `ui/gamedata.cpp:245` | Essence o'Grace |
| `ui/gamedata.cpp:245` | Essence of Grace |
| `ui/guide.cpp:31` | The party: Endurance, ... |
| `ui/guide.cpp:39` | Darklands has no tutorial: this page sums up how it works, with the advice players have long given one another. F11 (a Darklands+ addition) lists the keys and clicks of the current screen at any time; a right-click opens the game's menus. |
| `ui/guide.cpp:42` | Lines in this color depend on something Darklands+ adds (most can be switched off in F12 > Settings). |
| `ui/guide.cpp:62` | A new party starts with 200 florins and whatever armor each member wore in their last career. Buy the best armor the members can carry before anything else (mail if you can): a blow whose penetration is below the armor's hardness seldom wounds (Battle, below). |
| `ui/guide.cpp:63` | The usual way to toughen a new party: walk a town's side streets at night. Cutthroats lie in wait for a party leaving a side street (a stealthy, streetwise party slips past them); each fight raises the weapon skills used, and their weapons and armor bring a little money (clothing none: no shop buys it). The cutthroats come stronger and more numerous as the party grows, and losing to them costs the party its money and belongings and a little of its name in that town. Go back to the inn to rest between rounds. |
| `ui/guide.cpp:64` | The night watch stops a party in the streets at night. Owning up costs a fine (more for a bigger party and a fuller purse). Fighting the watch costs a great deal of the town's opinion and turns the town hostile for days, and losing to them means prison and the loss of the party's arms, armor and valuables. |
| `ui/guide.cpp:65` | +Darklands+ can make these night ambushes rarer (F12 > Mods: Night encounters in the streets); leave it as the original if you mean to train this way. |
| `ui/guide.cpp:66` | Quests (paid work) come from a town's merchants, foreign traders and pharmacists (at the marketplace), the Fugger, the Medici, the Hanse, the town council and the cathedral: robber knights to kill, items to fetch. The town council pays best; the Fugger, the Medici and the Hanse pay about a third as much. The original game keeps no record of them: players kept pen and paper at hand. |
| `ui/guide.cpp:67` | +Darklands+ keeps the record: a quest log. The left margin lists the party's quests, and the world map (M) lists them too and marks where each one leads. |
| `ui/guide.cpp:68` | Rest when Strength is low, and set out with it full: at an inn, or in camp in the wilds, where healing and prayer work the same. |
| `ui/guide.cpp:69` | Camping costs no money, but each day in camp makes it likelier that bandits or a lord's huntsmen find it: post a guard (Woodwise and Stealth count, and a weapon skill of 30 or more) and move on after a few days. A guard does not rest that day; a camp found with no guard is taken by surprise. |
| `ui/guide.cpp:70` | Keep the party's Virtue up: a saint helps less the less Virtue the caller has. Fighting a friar on the road costs every member Virtue and Divine Favor, win or lose. Cleared streets and good deeds raise the town's opinion of the party. |
| `ui/guide.cpp:71` | A good party has a leader with high Charisma and Speak Common, someone with Speak Latin (a skill of its own, apart from Read & Write), and a woodsman (Woodwise) for the road. |
| `ui/guide.cpp:72` | +Sell what nobody uses: in a shop, the Sell spare gear button sells at once every weapon, armor and shield that is not equipped and brings a price (not ammunition, throwing weapons or items marked Keep). |
| `ui/guide.cpp:73` | Save often: the game saves anywhere but in a fight and on the shop, character sheet, inn or camp, loot and party screens. |
| `ui/guide.cpp:74` | +Darklands+ also saves by itself on arriving at a town or any other place, and before a battle. |
| `ui/guide.cpp:76` | The party: Endurance, Strength, Divine Favor |
| `ui/guide.cpp:77` | Endurance (End) is breath and bruises: every blow takes some. A day's rest brings it back, and outside a battle much of it comes back by itself hour by hour. At 0 a member falls unconscious. |
| `ui/guide.cpp:78` | Strength (Str) is real wounds: a blow takes some of it too, more when it pierces the armor, and it comes back slowly. At 0 the member is dead. Below half, keep that member out of the fight. |
| `ui/guide.cpp:79` | Divine Favor (DF) is spent calling on saints and comes back with prayer (and slowly by itself). |
| `ui/guide.cpp:80` | Each member's attributes and skills are on the character sheet (click the member in the party panel at the left, or press F1 ... F5). |
| `ui/guide.cpp:81` | +The bars on the party panel show End, Str and DF all the time, with numbers. |
| `ui/guide.cpp:82` | The party has five places: up to four characters of your own (at an inn, "reconsider the composition of your party" creates a new one for an empty place or dismisses one), and companions some cards bring along for a while (a village's headman, a knight), each taking a free place. |
| `ui/guide.cpp:83` | Each member carries their own items. Only equipped items (weapons, armor, shield) count toward a member's load, and a heavy load slows them in battle. |
| `ui/guide.cpp:84` | +With the shared pack (Darklands+), everything not equipped goes into one pack for the whole party, so nobody has to pass items between members. Each member keeps their equipped weapons and armor, their mount and their own potions. When the game needs a particular member to have something (lock picks at a lock, arrows before a battle, a horse), Darklands+ hands it to them from the pack first. |
| `ui/guide.cpp:85` | On a card, the leader speaks for the party; many other tests count the party's best member at it, or its weakest. |
| `ui/guide.cpp:85` | +Where the leader would take a test, Darklands+ has the member best at it take it instead (F12 > Settings > Cards and towns: The best member speaks for the party), with the chance and that member's head beside the option; the arrow at the end of the chance shows every member's, and a click on one has that member speak instead. Whoever speaks also bears what comes of it, as the card's text says: wounds, a trap's lasting harm, a shrine's favor. On the alchemist's formula options you pick who speaks (each member with their own chance), since what is traded is learned by the one who speaks. In a battle or a dungeon, while unpaused, the leader deals with doors, chests and locks. |
| `ui/guide.cpp:87` | Money and reputation |
| `ui/guide.cpp:88` | 1 florin = 20 groschen; 1 groschen = 12 pfennigs. The purse is the party's. A shop's prices depend on the town's size, the leader's Charisma (each point above or below 25 is 1% better or worse) and a bad name in the town. |
| `ui/guide.cpp:89` | The party has a separate reputation in each town: good deeds there raise it, crimes and brawls lower it. A bad one (-2 and below) makes prices up to 9% worse; a good one gives no discount. At -75 and below the town is hostile. |
| `ui/guide.cpp:90` | A reputation runs from -99 to 99, in six named levels: hunted (-75 and below), wanted, suspected, unknown (-9 to 10), respected (11 to 50) and a local hero (above 50). Most deeds and saints move it by a random amount, and the further it is from 0 the likelier it stays as it is: at 50 one deed in two counts, at 90 one in ten. |
| `ui/guide.cpp:91` | Fame is the party's renown everywhere; it brings a new title every 50 points. |
| `ui/guide.cpp:92` | Party Info (F6, or the Party menu) shows the fame, the money and the reputation in the town the party is in; on its small map, point at a town to see the reputation there. |
| `ui/guide.cpp:92` | +Darklands+'s Party Info lists the reputation in every town at once. |
| `ui/guide.cpp:95` | +G opens Go to: a list of the town's places (shops, churches, the inn, the gates ...); pick one and Darklands+ takes the party there, choosing the town's menu entries for you. |
| `ui/guide.cpp:96` | The inn: a room for the night, or stay for days to rest, regain Strength, pray, brew, earn a little or study with a teacher. |
| `ui/guide.cpp:97` | +The inn's screen shows each member's day and what it costs; "Until rested" and "A week" spend the days for you, stopping when something changes. |
| `ui/guide.cpp:98` | The innkeeper keeps items for the party (store items, recover items stored here), in a store room of each town's own. |
| `ui/guide.cpp:99` | +With the shared store room (Darklands+), one store room serves every inn: what is left in one town is there in all of them (F12 > Journal > Stored lists it). |
| `ui/guide.cpp:100` | Teachers: a guild's masters (blacksmiths, swordsmiths, armorers, bowyers, artificers), the university, the monks, the physician and the alchemists can be asked to teach; a teacher found stays in town for a week and teaches at the inn, for a fee each day. |
| `ui/guide.cpp:101` | Each shop's goods have a quality, written like 29q: most shops' weapons and armor are about 25q, the best weapon and armor shops in the land near 38q. |
| `ui/guide.cpp:102` | +The right margin marks a town's notable shops (30q and better) with an icon and their quality; the world map (M) lists them all and finds where to buy a thing. In a shop, a weapon or armor is compared with what the member has equipped. |
| `ui/guide.cpp:103` | Almost every town has a monastery (where the monks teach saints, pray for the party and heal), a physician, and the Fugger's, the Medici's and the Hanse's offices at the marketplace; most have an alchemist and docks. A cathedral is in about half the towns, a university in thirteen. |
| `ui/guide.cpp:104` | +Under a town's name, the margin shows icons for what the town has that most towns lack (point at one to see what it offers); the world map (M) finds every town that has one. |
| `ui/guide.cpp:105` | Night falls at 19:00 and lasts until 5:00. At night the streets have the night watch, cutthroats lie in wait for a party leaving a side street (a stealthy, streetwise party slips past them), and gates may be closed. |
| `ui/guide.cpp:106` | +At night the margin shows "Night in the streets" with the party's chances. |
| `ui/guide.cpp:107` | Witches gather at Sabbats on set nights at places in the wilds. Now and then a card gives away a Sabbat's night or place (a dying cultist, a witch's lover, a hidden note). |
| `ui/guide.cpp:108` | +Once the party has heard of a Sabbat, it is listed among the quests and its place is marked on the world map (M) and in the overland view. A town that bars the party, or whose watch wants the party, has a sign beside its name on both. |
| `ui/guide.cpp:110` | Healing and rest |
| `ui/guide.cpp:111` | At an inn or in camp, a member who relaxes or regains Strength has full Endurance again the next morning. Regain Strength adds (the party's best Healing skill) / 15 Strength a day (at least 1). |
| `ui/guide.cpp:112` | Praying (at an inn or in camp) adds (Religion + Virtue) / 12 + 1 Divine Favor a day. |
| `ui/guide.cpp:113` | A wounded party should not travel far: an encounter on the road at low Strength can kill. |
| `ui/guide.cpp:116` | Alchemy is strong but slow to build up: each member knows formulae of their own, and a formula makes one potion. Alchemists sell formulae. |
| `ui/guide.cpp:117` | Each town's alchemist sells four formulae, the same for the whole game, and only the formulae of the first seven potions (Noxious Aroma to Sunburst) and one Thunderbolt formula are ever sold: the others are traded for or found. |
| `ui/guide.cpp:118` | +The character sheet's Formulae page, set to Every formula in the game, names the nearest visited alchemist that sells each formula the party lacks; the margin ("Formulae sold here", with the prices) and the world map's tooltip on a town list what its alchemist sells. |
| `ui/guide.cpp:119` | The ingredients are sold by a marketplace's pharmacists, by universities and at some mines, and a physician or an alchemist will trade in them; ingredients carried by any member count. |
| `ui/guide.cpp:120` | +In such a shop, the Formulae button lists the party's formulae; +1 or +5 beside one buys the ingredients for one or five more batches. |
| `ui/guide.cpp:121` | A batch's chance of success: 100 + the Philosopher's Stone's quality + Intelligence + Alchemy - the formula's mystic number. The 100 is less when more batches are made at once: 50 for four or five, 33 for six or seven, and so on. The party has one Philosopher's Stone at most (Party Info, F6, shows its quality). Brewing takes a day of alchemy at an inn or in camp. |
| `ui/guide.cpp:122` | A failed batch at an inn, in a village or a hideout ends in a mishap one time in two: an explosion (the party hurt, damages to pay, no room at that inn for four months) or a stink (no room for a month). Which of the two it is goes by the formula's risk (low, medium, high), but backwards: an explosion three times in four at low risk, two in three at medium, one in two at high. In a camp in the wilds a failure only costs the ingredients: brew there when the chance is poor. |
| `ui/guide.cpp:123` | +The fix "Riskier alchemy formulae explode more often, not less" (F12 > Settings > Fixes) makes it one time in four at low risk, one in three at medium and one in two at high. |
| `ui/guide.cpp:124` | A potion is as good as the formula it was brewed with: each potion has three formulae, of grade 1, 2 and 3. |
| `ui/guide.cpp:125` | +The numeral on a flask (I, II or III) shows its grade (its look: F12 > Settings > Frames and clock), and the Formulae page lists every formula the party knows: who knows it, its ingredients against those carried, the batches they make and each alchemist's chance. |
| `ui/guide.cpp:128` | Saints are learned in a library (a town's monastery or university, or a monastery in the country) and called upon with Divine Favor, in a card's options or from the menu. Each saint helps with something different; the chance goes by the caller's Virtue and the Divine Favor spent, against what that saint asks for. |
| `ui/guide.cpp:129` | Each library teaches four saints, the same for the whole game: one saint to one member a visit, for a small gift. |
| `ui/guide.cpp:130` | +The character sheet's Saints page, set to Every saint in the game, names the libraries visited that teach each saint the party lacks, and says what each saint really does; the margin ("Saints taught here") and the world map say what a town's library teaches. |
| `ui/guide.cpp:131` | +Darklands+ shows the chance on the prayer screen and in a card's options. |
| `ui/guide.cpp:132` | Most saints' help lasts about a day; healing and a better name in a town stay, and St. Drogo's and St. Wilfrid's shelter from ambushes lasts a week. Some saints ask a price for it, a loss of Perception, Intelligence, Agility or Charisma for that day (the saint's legend says so), which comes back when the help runs out; St. Edward the Confessor takes a quarter of the party's money. |
| `ui/guide.cpp:133` | +The margin's "Blessings and potions" shows what is at work on each member, and for how long; on the character sheet's Skills page a raised value is blue. |
| `ui/guide.cpp:136` | Battles run in real time; Space pauses. To give an order, select a member (click them, or press 1 to 5), pick the order from the menus (Std Attack, Vulnerable, Berserk, Parry, Use Missile, Walk towards, Halt and more), click the enemy or the spot it is for, then press Enter. |
| `ui/guide.cpp:137` | +With Easier battle controls (Darklands+), a click on an enemy (to attack it) or a spot (to walk there) gives the order at once, with no menu and no Enter, and if selecting the member paused the battle, it goes on; while the battle is paused, the next member without an order is selected. A shooter's box at the left has a bow or a sword on it: click it to choose whether a click on an enemy makes them shoot or fight hand to hand. Z fast-forwards. |
| `ui/guide.cpp:137` | +The selected member's orders are buttons at the foot of the field, grouped by what they do, so the menus are not needed; Fast forward and Resume are at the top of the right margin. |
| `ui/guide.cpp:138` | +With Improved combat (Darklands+), members fight on sensibly between orders: a shooter keeps shooting (at the nearest enemy in sight when the target falls), steps aside for a clear line, and draws a melee weapon once an enemy is close, or to help a party member nearby who is set upon by two or more or badly hurt; a member whose enemy falls turns on one close by. |
| `ui/guide.cpp:139` | Ctrl+click a member and the view follows them. |
| `ui/guide.cpp:139` | +The view scrolls when the pointer rests on its edge (the original needs Shift held there), and selecting a member does not move it: press their number twice to bring the view to them. |
| `ui/guide.cpp:140` | Armor has a hardness (soft, stiff, scale, mail, plate) and a weapon a penetration. Above the hardness, a blow does its full damage and much of it wounds (Strength); equal to it, the weapon's extra damage is halved and less of it wounds; below it, that extra is cut to an eighth and the blow seldom wounds. Plate turns every sword, dagger and axe unless the blow is aimed at the gaps (Vulnerable: 1 to 4 more penetration); the great hammer, the long and composite bows, crossbows and the brass handgun pierce it. E (Enemy Info) shows the first two kinds of enemy on the field. |
| `ui/guide.cpp:141` | +Point at an enemy to see how your weapons fare against its armor; Enemy Info shows it for every kind of enemy on the field. |
| `ui/guide.cpp:142` | Skills grow with use in battle (and with lessons at an inn); when a fight ends, each gain shows in the member's box at the left. |
| `ui/guide.cpp:143` | +Darklands+ also shows each gain rising in gold over the fighter's head (+2 Edged). |
| `ui/guide.cpp:144` | Missile weapons need ammunition. A shooter needs a clear line to the target: party members, enemies and corners all block it, so move the shooter where the line is clear. |
| `ui/guide.cpp:145` | +Darklands+ can give the party endless ammunition (F12 > Settings > The party and its items). |
| `ui/guide.cpp:146` | After a fight in a street or a dungeon, walk the party out through an exit to continue. |
| `ui/guide.cpp:147` | In a castle, dungeon or mine the battle continues after each fight; it ends when the master of the place has fallen and his fight is over. Walking out while enemies are at the party is fleeing; between fights it brings the party back to the place's card. |
| `ui/guide.cpp:148` | +The battle margin marks the master among the enemies, and the battle pauses when a group of enemies comes out to fight. With Enemies still waiting (F12 > Mods), it also counts the enemies not yet met, floor by floor, and says on which floor the master waits. |
| `ui/guide.cpp:151` | In the overland view, clicking a spot walks the party towards it. |
| `ui/guide.cpp:152` | +Ctrl+click travels there along the roads, around rivers (any key or click stops). M opens the world map: double-click a place to go there. |
| `ui/guide.cpp:153` | Each step costs time, and the road brings encounters. Roads are quickest, marsh and mountains slowest. The texts of St. Christopher, St. Drogo and St. Wilfrid promise faster travel, and St. Eustace's faster travel through woods, but in the original game they do not speed the party. |
| `ui/guide.cpp:154` | +The fix "Saints do what their texts say" (Darklands+, F12 > Settings > Fixes) makes these saints keep their texts' promise: faster travel for a week, so fewer days pass on the way. |
| `ui/guide.cpp:155` | Winter is hard on the road: from November to March a blizzard can catch the party in the open (in the high mountains from October to April). Keep going, call on a saint, or camp and wait it out. |
| `ui/guide.cpp:156` | Castles, monasteries, mines and the rest open their own card when the party steps on them. |
| `ui/guide.cpp:159` | Alt+S saves, with a comment, and Alt+L loads; each save is kept as a new one. Saving works anywhere but in a fight (some places allow it between fights: "Battlefield save rules are in effect") and on the shop, character sheet, inn or camp, loot and party screens. |
| `ui/guide.cpp:160` | +Ctrl+S quick-saves; F9 or Ctrl+L loads the quick save. On Darklands+'s Save screen, clicking an old save replaces it with the new one, and the Load screen has a Delete button. |
| `ui/guide.cpp:161` | +Ironman (F12 > Settings > Preset, for the next new game): the game keeps one save and saves over it as you go (every card, each arrival, before each battle, on quitting). There is no loading back, and when the party's journey ends its save is deleted. |
| `ui/hourglass.cpp:290` | The game's own |
| `ui/hourglass.cpp:290` | Tower dial (about 1400) |
| `ui/hourglass.cpp:290` | Armillary, redrawn |
| `ui/hourglass.cpp:290` | Copper astrolabe |
| `ui/hourglass.cpp:290` | Town clock (Prague, 1410) |
| `ui/hourglass.cpp:290` | The game's, drawn true |
| `ui/iconsheets.cpp:35` | Frames and clock |
| `ui/iconsheets.cpp:35` | Cards and towns |
| `ui/iconsheets.cpp:35` | The party and its items |
| `ui/iconsheets.cpp:36` | Fixes for bugs of the original |
| `ui/iconsheets.cpp:100` | The four bases: the elements' triangles |
| `ui/iconsheets.cpp:101` | Metals and their ores: the planets' signs, in pewter (gold in gold) |
| `ui/iconsheets.cpp:102` | Sulphurs, salts and poisons |
| `ui/iconsheets.cpp:103` | Waters, oils and vapours |
| `ui/iconsheets.cpp:104` | Herbs: no sign in the tables, one made as theirs are |
| `ui/iconsheets.cpp:105` | E. Black Bean |
| `ui/iconsheets.cpp:105` | White Cinnabar |
| `ui/iconsheets.cpp:107` | Choleric Base |
| `ui/iconsheets.cpp:107` | Phlegmatic Base |
| `ui/iconsheets.cpp:107` | Sanguine Base |
| `ui/iconsheets.cpp:107` | Melancholic Base |
| `ui/iconsheets.cpp:137` | Drawn in color (no disc) |
| `ui/infoview.cpp:70` | %d (the next title at %d) |
| `ui/infoview.cpp:80` | {Reputation} Here: %s (%d) |
| `ui/infoview.cpp:89` | Bank notes: %s |
| `ui/infoview.cpp:93` | Philosopher's Stone |
| `ui/infoview.cpp:95` | Quality %d: +%d to every batch |
| `ui/infoview.cpp:95` | None yet: an alchemist or a university makes one |
| `ui/infoview.cpp:100` | {Reputation} Reputation in the cities |
| `ui/infoview.cpp:102` | by reputation |
| `ui/infoview.cpp:141` | Last change:  |
| `ui/infoview.cpp:142` | , after choosing " |
| `ui/inventory.cpp:48` | East. Black Bean |
| `ui/inventory.cpp:49` | White Cinnabar |
| `ui/inventory.cpp:53` | Choleric Base |
| `ui/inventory.cpp:53` | Phleqmatic Base |
| `ui/inventory.cpp:54` | Sanguine Base |
| `ui/inventory.cpp:54` | Melanc. Base |
| `ui/inventory.cpp:74` | East. Black Bean |
| `ui/inventory.cpp:536` | Items can't change hands during a battle. |
| `ui/inventory.cpp:537` | Close the game's current screen (sheet, shop ...) to hand items over. |
| `ui/inventory.cpp:538` | Start or load a game first. |
| `ui/inventory.cpp:755` | Worth about  |
| `ui/inventory.cpp:755` | ; worth about  |
| `ui/inventory.cpp:805` | } {Strength: |
| `ui/inventory.cpp:806` | bonus from {Strength: |
| `ui/inventory.cpp:839` | Dodge chance |
| `ui/inventory.cpp:848` | Damage bonus |
| `ui/inventory.cpp:858` | Time per blow |
| `ui/inventory.cpp:871` | Chances against a typical foe: weapon skill 40, no shield, like a seasoned bandit (in a battle, point at a foe for each member's chances against him).  |
| `ui/inventory.cpp:872` | A shot's: your aim against his shield and twice his Agility, with nobody in the way. |
| `ui/inventory.cpp:873` | Both come from your weapon skill against his; a shield adds to dodging |
| `ui/inventory.cpp:873` | , but this weapon leaves no hand for one. |
| `ui/inventory.cpp:873` | , each member's own. |
| `ui/inventory.cpp:875` | Damage (at the top) by the armor where the blow lands:  |
| `ui/inventory.cpp:876` | all of it through any armor |
| `ui/inventory.cpp:878` | all of it through anything lighter than  |
| `ui/inventory.cpp:879` | half through  |
| `ui/inventory.cpp:880` | , an eighth through anything heavier |
| `ui/inventory.cpp:882` |  (penetration  |
| `ui/inventory.cpp:883` |  Damage bonus: Strength above  |
| `ui/inventory.cpp:883` |  adds 1 a blow, below  |
| `ui/inventory.cpp:883` |  takes 1 away, and 1 more for every 5 points beyond. |
| `ui/inventory.cpp:884` |  Damage bonus: Strength below  |
| `ui/inventory.cpp:884` |  takes 1 a blow away, and 1 more for every 5 points short. |
| `ui/inventory.cpp:886` | Time per blow: the weapon's %d, plus (200 - weapon skill - Agility) / 4; lower is quicker. |
| `ui/inventory.cpp:898` | Wielded, it takes {Divine Favor:%d} off every prayer of the one wielding it, to any saint (none below 5). Wielding it asks {Virtue:%d}. |
| `ui/inventory.cpp:900` | It takes {Divine Favor:%d} off every prayer of the one carrying it, to any saint (none below 5), if they have {Virtue:%d}. |
| `ui/inventory.cpp:902` | Of several relics, the best counts. |
| `ui/inventory.cpp:907` |  - too little to wield it |
| `ui/inventory.cpp:907` |  - too little |
| `ui/inventory.cpp:909` | Off: Relics as the manual has them (F12 > Settings > The party and its items). |
| `ui/inventory.cpp:910` | This blessed item is immune from any quality degradation. |
| `ui/inventory.cpp:922` | time per throw |
| `ui/inventory.cpp:922` | time per shot |
| `ui/inventory.cpp:935` | Tier %d (%s), %s |
| `ui/inventory.cpp:935` | body and arms |
| `ui/inventory.cpp:955` | The share of a weapon's damage a blow gets through, by the weapon's penetration (on its tooltip). A Strength bonus comes on top, in full. |
| `ui/inventory.cpp:956` | A blow that pierces also wounds {Strength}; a good hit gets through more easily. Quality: every 10 points take 1 off each blow's damage. |
| `ui/inventory.cpp:971` | Dodge chance, a shot or throw |
| `ui/inventory.cpp:971` | Dodge chance, a blow |
| `ui/inventory.cpp:985` | a shot or throw |
| `ui/inventory.cpp:993` | Next to carrying no shield; none with a two-handed weapon. A fighter with no shield defends 5 points short: a shield takes that away and adds its own points, more with size and quality. Every 3 points are 2 in 100. |
| `ui/inventory.cpp:994` | A flail's blow goes around a shield: against one, it counts as no shield. |
| `ui/itemedit.cpp:32` | Could not read DARKLAND.LST. |
| `ui/itemedit.cpp:49` | Every item of the game. Change names, weight, quality, rarity and value here, then save the list into a mod folder; it takes effect when the game is started again with that mod ticked. |
| `ui/itemedit.cpp:51` | Every item of the game, with its weight, usual quality, rarity and value (to change them for a mod, choose a preset other than Full Original in F12 > Settings). |
| `ui/itemedit.cpp:127` | Save the list into this mod folder |
| `ui/itemedit.cpp:131` | Could not write  |
| `ui/itemedit.cpp:132` | . Tick the mod (F12 > Mods) and start the game again. |
| `ui/itemedit.cpp:135` | Undo all changes |
| `ui/journal.cpp:229` | Goods merchant |
| `ui/journal.cpp:449` | the countryside |
| `ui/journal.cpp:518` | the countryside |
| `ui/journal.cpp:521` | A made-up text, number , to try the chronicle's days and places. It runs on a little so that it wraps over two lines in the window....leave. |
| `ui/journal.cpp:531` | The chronicle is off: tick both boxes above (the Full Original preset keeps it off). |
| `ui/journal.cpp:533` | Hide the list of days |
| `ui/journal.cpp:533` | Show the list of days |
| `ui/journal.cpp:536` | %d text%s read in this game |
| `ui/journal.cpp:539` | Save as a text file |
| `ui/journal.cpp:553` | Could not write the file. |
| `ui/journal.cpp:566` | Every text the cards show is kept here, with the date, the place and the choice you made. |
| `ui/journal.cpp:566` | Nothing found. |
| `ui/journal.cpp:614` | < Day before |
| `ui/journal.cpp:618` |  (matching texts only) |
| `ui/journal.cpp:696` | a complete idiot: worse than none |
| `ui/journal.cpp:726` | Start or load a game first: each game has its own notes. |
| `ui/journal.cpp:732` | Your own notes for this game: clues, plans, who wanted what. Kept as darklands_notes_%u.txt. |
| `ui/journal.cpp:740` | a brief notification ... when you have less than X amount you set |
| `ui/journal.cpp:764` |  sells what the party keeps a stock of and is short of: |
| `ui/journal.cpp:949` | ), then, with  |
| `ui/journal.cpp:1015` | sold here (expected) |
| `ui/journal.cpp:1047` | Start or load a game first. |
| `ui/journal.cpp:1048` | Available after the battle. |
| `ui/journal.cpp:1055` | What the party has left with innkeepers ("store items with the innkeeper" at a town's inn): one store room, the same at every inn (the Darklands+ switch "One store room shared by every inn" in F12 > Settings > New screens). |
| `ui/journal.cpp:1056` | What the party has left with innkeepers ("store items with the innkeeper" at a town's inn), and where.  |
| `ui/journal.cpp:1056` | The original game shows a store room only while the party is in it. |
| `ui/journal.cpp:1085` | Nothing stored anywhere. |
| `ui/journal.cpp:1091` |  kind of item |
| `ui/journal.cpp:1091` |  kinds of items |
| `ui/journal.cpp:1092` | Every inn's store room  -   |
| `ui/journal.cpp:1123` | The quests and every town (its shops, the wares noted, where to buy an item) are on the world map (M). |
| `ui/journal.cpp:1126` | Note each town's shops and wares |
| `ui/journal.cpp:1138` | The Honor Roll of Glory: the four most famous parties. MicroProse drew it and wrote the code for it, but never finished it (the manual mentions a Hall of Fame, the game's README says there is none). A party enters it when its journey ends, or now with the button. |
| `ui/journal.cpp:1142` | Show the Honor Roll of Glory |
| `ui/journal.cpp:1146` | Enter the party now |
| `ui/journal.cpp:1146` | The party is on the roll. |
| `ui/journal.cpp:1146` | The party is not yet famous enough to be among the four best (or the roll could not be saved). |
| `ui/journal.cpp:1196` | Find alchemical ingredients###wtb0 |
| `ui/journal.cpp:1196` | Find any ware###wtb1 |
| `ui/journal.cpp:1199` | Nothing noted yet: the wares of each shop are noted as the party sees them. |
| `ui/journal.cpp:1205` | Show %s on the world map |
| `ui/journal.cpp:1214` | Bought ingredients are always quality 25. A click on a column's head sorts by it%s. |
| `ui/journal.cpp:1214` |  (the nearest: not known now, the party's position is not) |
| `ui/journal.cpp:1231` | Nearest town |
| `ui/journal.cpp:1232` | Also sold at |
| `ui/journal.cpp:1249` | not seen in a shop yet |
| `ui/journal.cpp:1266` | A click on a column's head sorts by it. |
| `ui/journal.cpp:1277` | No shop's wares noted yet. |
| `ui/journal.cpp:1277` | Not seen in any shop yet. |
| `ui/journal.cpp:1282` | Town (nearest first) |
| `ui/levelmap.cpp:52` | does not work consistently |
| `ui/levelmap.cpp:67` | does not work consistently |
| `ui/levelmap.cpp:394` |  Stairs seen to floor  |
| `ui/levelmap.cpp:394` |  Stairs seen to floors  |
| `ui/levelmap.cpp:395` | Floor %d: the party has been here.%s%s%s |
| `ui/levelmap.cpp:395` |  Stairs seen to floor  |
| `ui/levelmap.cpp:395` |  Stairs seen to floors  |
| `ui/levelmap.cpp:396` | A floor nobody has been on yet: stairs from floor %s lead there. |
| `ui/levelmap.cpp:397` |  Click: the party walks to those stairs. |
| `ui/levelmap.cpp:397` |  Click: the party walks to those stairs and takes them. |
| `ui/levelmap.cpp:432` | doesn't mesh with the rest of the game |
| `ui/levelmap.cpp:649` | I don't see an exit |
| `ui/levelmap.cpp:782` | The whole level  (floor %d) |
| `ui/levelmap.cpp:782` | The level, as far as the party has seen it  (floor %d) |
| `ui/levelmap.cpp:793` | enemies seen |
| `ui/levelmap.cpp:794` | arrows: who targets whom |
| `ui/levelmap.cpp:796` | not explored yet |
| `ui/levelmap.cpp:797` | not yet revealed |
| `ui/levelmap.cpp:798` | Click the floor to walk the party there (the map closes, and they go). Tab or Esc closes the level map; the game is paused until then. |
| `ui/levelmap.cpp:798` | Tab or Esc closes the level map; the game is paused until then. |
| `ui/lodgeview.cpp:168` | Camping in the wild |
| `ui/lodgeview.cpp:168` | Staying here |
| `ui/lodgeview.cpp:190` | The room: %s a day.%s |
| `ui/lodgeview.cpp:190` |    Days stayed:  |
| `ui/lodgeview.cpp:219` | %d now, %d%% a day for +1, up to %d; %s a day |
| `ui/lodgeview.cpp:222` | Make 3 potions |
| `ui/lodgeview.cpp:228` | back to full: {Endurance: |
| `ui/lodgeview.cpp:228` | Already rested: earning would be better |
| `ui/lodgeview.cpp:228` | Already rested: a watch would be better |
| `ui/lodgeview.cpp:228` | Already rested |
| `ui/lodgeview.cpp:229` | Regain strength (gain 2) |
| `ui/lodgeview.cpp:229` | Pray for divine favor (gain 5) |
| `ui/lodgeview.cpp:231` | Regains {Strength} |
| `ui/lodgeview.cpp:231` | Prays for {Divine Favor} |
| `ui/lodgeview.cpp:233` | {Divine Favor: |
| `ui/lodgeview.cpp:235` | }  {Stealth: |
| `ui/lodgeview.cpp:236` | stays down: {Endurance: |
| `ui/lodgeview.cpp:254` | Regain {Endurance} |
| `ui/lodgeview.cpp:254` | Regain {Strength} |
| `ui/lodgeview.cpp:254` | Pray for {Divine Favor} |
| `ui/lodgeview.cpp:254` | Alchemy work |
| `ui/lodgeview.cpp:254` | Earn a little money |
| `ui/lodgeview.cpp:254` | Guard the camp |
| `ui/lodgeview.cpp:254` | Train or study |
| `ui/lodgeview.cpp:255` | {Endurance} is full: earning money is the better day. |
| `ui/lodgeview.cpp:255` | Already at full {Strength}. |
| `ui/lodgeview.cpp:255` | {Divine Favor} is full. |
| `ui/lodgeview.cpp:255` | Knows no formula to make. |
| `ui/lodgeview.cpp:255` | Only at an inn in a town. |
| `ui/lodgeview.cpp:255` | Only when camping in the wild. |
| `ui/lodgeview.cpp:255` | No teachers retained in this town. |
| `ui/lodgeview.cpp:256` | Rest: {Endurance} comes back to full. Nothing else is gained. |
| `ui/lodgeview.cpp:256` | Rest and care: {Strength} comes back, the more the better the party's {Healing}; {Endurance} comes back too. |
| `ui/lodgeview.cpp:257` | Prayer: {Divine Favor} comes back; the better {Religion} and {Virtue}, the more. {Endurance} does not come back that day. |
| `ui/lodgeview.cpp:257` | Make potions from a known formula (the ingredients are used up). {Endurance} does not come back that day. |
| `ui/lodgeview.cpp:258` | Work in the town: the job that pays this member best, by their attributes and skills (wounds lower the pay; a bad name in the town too). {Endurance} does not come back that day. |
| `ui/lodgeview.cpp:259` | Keep watch: the risk that the lord's men find the party living off his land grows each day by the place's own amount, less for each member on guard: 1 for {Woodwise} (2 from 30, 3 from 70), 1 for {Stealth} from 30 (2 from 70), 1 for a weapon skill of 30 or more. |
| `ui/lodgeview.cpp:259` | Lessons from a teacher hired in this town, for a fee each day. {Endurance} does not come back that day. |
| `ui/lodgeview.cpp:284` | none retained |
| `ui/lodgeview.cpp:289` | No risk here: the lord's men will not come. |
| `ui/lodgeview.cpp:290` | The lord's men: %d%% before the next day, %d%% the day after |
| `ui/lodgeview.cpp:306` | learned all (%d) |
| `ui/lodgeview.cpp:307` | now %d, to %d  \xc2\xb7  %d%%  \xc2\xb7  %s  \xc2\xb7  %d day%s |
| `ui/lodgeview.cpp:320` | The lord's men may find the party living off his land, more likely each day. With %s on guard the day after is %d%% (%d%% unguarded). |
| `ui/lodgeview.cpp:322` | The lord's men may find the party living off his land, more likely each day; members on guard slow it. |
| `ui/lodgeview.cpp:323` |  After the camp is broken, the risk built up stays for 12 to 60 hours: camping again within that time starts from it. |
| `ui/lodgeview.cpp:324` | {Endurance} is full: keeping watch is the better day. |
| `ui/lodgeview.cpp:325` |  At an inn a failed batch can blow up; in a camp in the wild it cannot. |
| `ui/lodgeview.cpp:333` | The teacher of {%s} knows %d; %s has %d already: nothing more to learn here. |
| `ui/lodgeview.cpp:335` | Teacher of {%s} (skill %d), %d more day%s hired. Each day: %d%% chance of +1 (about one point in %d day%s)%s. %s has %d.%s |
| `ui/lodgeview.cpp:336` | , up to the teacher's skill |
| `ui/lodgeview.cpp:337` |  (The best of the teachers of it hired here teaches.) |
| `ui/lodgeview.cpp:337` |  (The one hired first teaches.) |
| `ui/lodgeview.cpp:339` | No teachers retained in this town: ask a guild's masters, the university, the monks, the physician or an alchemist (with the Darklands+ switch "Teachers" on, a lectern marks the option on their cards); a teacher stays a week. |
| `ui/lodgeview.cpp:340` | Point at a choice to see what it does. |
| `ui/lodgeview.cpp:362` | In the purse |
| `ui/lodgeview.cpp:364` | Food: from the land |
| `ui/lodgeview.cpp:364` | Room and lessons |
| `ui/lodgeview.cpp:376` | %d hours, until 5:00 |
| `ui/lodgeview.cpp:386` | Until rested |
| `ui/lodgeview.cpp:388` | The purse cannot pay for a day. Members set to Earn a little money may make up the difference; otherwise, leave. |
| `ui/lodgeview.cpp:389` | Days pass until no one is regaining Strength or praying (at most 14; it stops if anything happens). |
| `ui/lodgeview.cpp:389` | Nobody is short of Strength, regaining it or praying. |
| `ui/lodgeview.cpp:390` | Seven days, each member doing what was chosen (it stops if anything happens, or when a day cannot be paid). |
| `ui/lodgeview.cpp:391` | A day lasts until 5:00, or until 5:00 the day after when that is less than 9 hours away: from 20:00 a night of 9 hours, from 21:00 one of 32. |
| `ui/lodgeview.cpp:400` | A day in camp |
| `ui/lodgeview.cpp:400` | A day at the inn |
| `ui/lodgeview.cpp:402` | , until rested |
| `ui/lodgeview.cpp:407` | Click or press a key to skip to the end |
| `ui/lodgeview.cpp:407` | Click or press a key to skip |
| `ui/lootview.cpp:64` |  in cash (added to the purse). |
| `ui/lootview.cpp:64` | No money found. |
| `ui/lootview.cpp:80` | The party's pack |
| `ui/lootview.cpp:121` | No potions or spare items in the pack. |
| `ui/lootview.cpp:121` | Carries nothing. |
| `ui/lootview.cpp:121` | Nothing left in the pile. |
| `ui/lootview.cpp:190` | A shop pays about  |
| `ui/lootview.cpp:194` | Point at an item to see it here; F11 shows what you can do. |
| `ui/lootview.cpp:195` | Point at an item to see it here. Click a name above the right list (or press D) for another member. |
| `ui/mapmsg.cpp:42` | press a key or click to continue |
| `ui/marchview.cpp:44` | Marching order |
| `ui/marchview.cpp:45` | The first leads the way; in single file the others follow in this order. |
| `ui/margins.cpp:75` | In the wilds |
| `ui/margins.cpp:77` | Traveling, near  |
| `ui/margins.cpp:200` | University: new saints and alchemical formulae to learn, rare alchemical materials, a better Philosopher's Stone, teachers to hire (it expects {Latin} and a sharp mind). |
| `ui/margins.cpp:201` | Cathedral: donations for {Divine Favor} (and maybe {Virtue}), an errand for the canon (a relic), the patron saint's story, sanctuary. |
| `ui/margins.cpp:205` | armor and shields |
| `ui/margins.cpp:205` | bows, crossbows and guns |
| `ui/margins.cpp:206` | weapons, armor and shields |
| `ui/margins.cpp:206` | hammers, maces, flails and polearms (pikes, halberds, spears, staves) |
| `ui/margins.cpp:207` | clothing and soft armor (padded, leather, studded leather, cuir bouilli) |
| `ui/margins.cpp:285` | Teachers here: a lesson a day at the inn, for a fee |
| `ui/margins.cpp:286` | Under each, who would learn, and their skill now. |
| `ui/margins.cpp:300` | Philosopher's Stone %dq |
| `ui/margins.cpp:315` | A better Philosopher's Stone, for a price: |
| `ui/margins.cpp:317` |  the alchemist's, quality %d; |
| `ui/margins.cpp:318` |  the university's, quality %d; |
| `ui/margins.cpp:320` |  The party's is %d%s. |
| `ui/margins.cpp:320` |  The party has none. |
| `ui/margins.cpp:320` | : nothing to gain here |
| `ui/margins.cpp:361` | Notable shops |
| `ui/margins.cpp:361` | Notable shops |
| `ui/margins.cpp:363` | %s: %s of %dq (most shops sell about 25q). |
| `ui/margins.cpp:368` | St.Edward, Confessor |
| `ui/margins.cpp:376` | Saints taught here |
| `ui/margins.cpp:393` |  (someone in the party knows this saint):  |
| `ui/margins.cpp:393` |  (nobody in the party knows this saint):  |
| `ui/margins.cpp:408` | Formulae sold here |
| `ui/margins.cpp:427` | Someone in the party knows this formula. |
| `ui/margins.cpp:427` | Nobody in the party knows this formula. |
| `ui/margins.cpp:444` | Teachers to be hired |
| `ui/margins.cpp:454` | %s: %s, up to %d |
| `ui/margins.cpp:454` | %s: %s (their skill %d) |
| `ui/margins.cpp:456` | A lesson a day at the inn, for a fee. Who would learn, and their skill now: |
| `ui/margins.cpp:565` | Blessings and potions |
| `ui/margins.cpp:640` | The first of these ends in  |
| `ui/margins.cpp:640` | , the last in  |
| `ui/margins.cpp:660` | Every member alike. |
| `ui/margins.cpp:662` | Every member:  |
| `ui/margins.cpp:698` | The party's fame: the same in every town (the town's own opinion of the party is its Reputation, under its name). |
| `ui/margins.cpp:707` | Reputation %d |
| `ui/margins.cpp:725` | The town's opinion of the party; what the party does here moves it (the cards say when), and many of the town's cards weigh it.  |
| `ui/margins.cpp:725` | Below 0 its shops ask more and pay less: 1% for every 2 points below 0, up to 9%. |
| `ui/margins.cpp:729` |   Changes seen since this game was loaded: |
| `ui/margins.cpp:732` | the overland view |
| `ui/margins.cpp:732` | , after choosing " |
| `ui/margins.cpp:750` | The town counts as hostile: its gates and people turn the party away. |
| `ui/margins.cpp:752` | The watch is after the party: guards who recognize the party try to arrest it, and talking or bribing your way out is harder. |
| `ui/margins.cpp:763` | Rebels and the government's men are hiring in this town. The news (the posted notices and gossip) and its rumors of special jobs lead to them; so does the guild where the agitators meet. |
| `ui/margins.cpp:775` | Preparing for war |
| `ui/margins.cpp:776` | Prices are a quarter higher, the gate turns travelers away and patrols watch the walls; Soldiers' Road and its market are open, and few boats take passengers. |
| `ui/margins.cpp:778` | Prices are 50% higher, food is short and the docks are barricaded; the gate turns travelers away and patrols watch the walls. Soldiers' Road and its market are open. |
| `ui/margins.cpp:802` | The party has goods stored here (F12 > Journal > Stored). |
| `ui/margins.cpp:807` | No blessings or potions at work. |
| `ui/margins.cpp:816` | C: camp here |
| `ui/margins.cpp:817` | Click (or press C) to make camp in the wild: rest, heal, brew potions, pray. Someone should guard the camp. |
| `ui/margins.cpp:821` | Go to a place here |
| `ui/margins.cpp:821` | G: go to a place here |
| `ui/margins.cpp:827` | Click (or press G) to open Go to: a list of the places in this town; pick one and the party walks there. |
| `ui/margins.cpp:876` | None taken on. |
| `ui/margins.cpp:908` | Travel there |
| `ui/margins.cpp:925` | ... %d more on the world map (M) |
| `ui/margins.cpp:942` | Night in the streets |
| `ui/margins.cpp:946` | almost always |
| `ui/margins.cpp:947` | about %d time%s in 10 |
| `ui/margins.cpp:948` | From 19:00 to 5:00 the town is dark. Each move through its streets may run into the night watch (more often on the main street, and where the town is on its guard). When leaving a side street, the party slips past cutthroats %s (depending on the party's {Stealth} and {Streetwise})%s. An inn is the safe place to wait for morning. |
| `ui/margins.cpp:951` | , as set in F12 > Mods (Night encounters in the streets) |
| `ui/margins.cpp:990` | The canonical hours, as people in the game tell the time: Matins 0-2, Lauds 3-5, Prime 6-8, Terce 9-11,  |
| `ui/margins.cpp:990` | Sexts 12-14, Nones 15-17, Vespers 18-20, Compline 21-23.  |
| `ui/margins.cpp:992` | It is night (from 19:00 to 5:00): town gates may be shut, and the streets have the watch and cutthroats. |
| `ui/margins.cpp:992` | It is day (from 5:00 to 19:00). |
| `ui/margins.cpp:1019` | %s in bank notes |
| `ui/margins.cpp:1034` | F11: the keys and clicks of this screen. |
| `ui/margins_battle.cpp:85` | The battle runs again (the key: Space). Any order being given is given first. |
| `ui/margins_battle.cpp:86` | This member's order is given; the battle stays paused, to give others theirs (the key: Enter). |
| `ui/margins_battle.cpp:87` | Every kind of enemy on the field: attributes, weapons, armor (the key: E). |
| `ui/margins_battle.cpp:88` | Then click a spot: the member walks there. |
| `ui/margins_battle.cpp:89` | Then click a spot: the member runs there without stopping to fight or striking back (to get out of a melee). |
| `ui/margins_battle.cpp:90` | The member stops where they are and waits. |
| `ui/margins_battle.cpp:91` | The party moves together as a group. |
| `ui/margins_battle.cpp:92` | The party moves in single file, the leader first. |
| `ui/margins_battle.cpp:93` | Open or shut the door beside the member. |
| `ui/margins_battle.cpp:94` | Take the stairs beside the member to another floor. |
| `ui/margins_battle.cpp:95` | Open the chest beside the member. |
| `ui/margins_battle.cpp:96` | Pick the lock beside the member. |
| `ui/margins_battle.cpp:97` | Dissolve the lock beside the member with an Eater-Water potion. |
| `ui/margins_battle.cpp:98` | Disarm the trap on the chest beside the member. |
| `ui/margins_battle.cpp:99` | The whole party gives up the fight. |
| `ui/margins_battle.cpp:100` | Search the fallen for their belongings. |
| `ui/margins_battle.cpp:101` | Leave the battlefield by the way out beside the member. |
| `ui/margins_battle.cpp:102` | Stop giving this member an order (the key: Esc); the battle stays paused. |
| `ui/margins_battle.cpp:103` | Then click an enemy: a standard attack, balanced between blows and guard. |
| `ui/margins_battle.cpp:104` | Then click an enemy: blows aimed at the gaps in the armor (1 to 4 more penetration), but slower and a little less likely to land. |
| `ui/margins_battle.cpp:105` | Then click an enemy: quick, furious blows without thought of defense. |
| `ui/margins_battle.cpp:106` | Then click an enemy: the member mostly defends, hard to hit, striking back only now and then. |
| `ui/margins_battle.cpp:107` | Then click an enemy: shoot or throw at it with the missile weapon (a clear line needed). |
| `ui/margins_battle.cpp:205` |  Not open to this member now. |
| `ui/margins_battle.cpp:228` | Walk Towards |
| `ui/margins_battle.cpp:229` | Flee Towards |
| `ui/margins_battle.cpp:229` | Travel As Group |
| `ui/margins_battle.cpp:230` | Travel Single File |
| `ui/margins_battle.cpp:230` | Cancel Giving Order |
| `ui/margins_battle.cpp:386` | Drink: a click and the member drinks one at once. |
| `ui/margins_battle.cpp:386` | Throw or use: a click gives the order (a potion is thrown at the enemy you then click). |
| `ui/margins_battle.cpp:420` | Back to the chosen speed |
| `ui/margins_battle.cpp:420` | Back to the chosen speed (Z) |
| `ui/margins_battle.cpp:420` | Fast forward |
| `ui/margins_battle.cpp:420` | Fast forward (Z) |
| `ui/margins_battle.cpp:435` | Resume (Space) |
| `ui/margins_battle.cpp:442` | The battle is running: Space pauses it, or click one of the party. |
| `ui/margins_battle.cpp:450` | does not end |
| `ui/margins_battle.cpp:459` | Enemies not yet met |
| `ui/margins_battle.cpp:461` | No one else waits in this place. |
| `ui/margins_battle.cpp:465` | No one on this floor (%d). |
| `ui/margins_battle.cpp:469` | %sfloor %d: %d |
| `ui/margins_battle.cpp:472` | Elsewhere: %s. |
| `ui/margins_battle.cpp:475` | The master of this place waits on this floor. |
| `ui/margins_battle.cpp:476` | The master of this place waits on floor %d. |
| `ui/margins_battle.cpp:531` | a little hurt |
| `ui/margins_battle.cpp:532` | gravely wounded |
| `ui/margins_battle.cpp:537` | The master of this place: once this one has fallen and the fight is over, the place is won. |
| `ui/margins_battle.cpp:542` | None in sight yet. |
| `ui/margins_battle.cpp:544` | To explore: in Single File (Q) or as a Group (G), click a passage and the party walks there. Click stairs and they take them; a shut door and they open it; a way out and they walk to it, its orders ready. A chest says under the pointer whether it is locked or trapped (once a member has stood at it): bring the member to open it there%s. |
| `ui/margins_battle.cpp:545` | ; Tab shows the level map (as far as the party has seen it), and a click on it walks the party there |
| `ui/menuview.cpp:107` | Arrows, Enter; Esc closes |
| `ui/menuview.cpp:107` | Click to choose; Esc or a click elsewhere closes |
| `ui/money.cpp:49` |  florin = 20 |
| `ui/money.cpp:49` |  groschen = 240 |
| `ui/money.cpp:50` | %ld pfennig%s in all (1 florin = 20 groschen = 240 pfennigs) |
| `ui/nsdraw.cpp:33` | Dodge chance + |
| `ui/nsdraw.cpp:33` |  in 100 against blows, + |
| `ui/nsdraw.cpp:33` |  against shots and throws; not with a two-handed weapon |
| `ui/nsdraw.cpp:38` | , penetration  |
| `ui/nsdraw.cpp:39` | , time per blow  |
| `ui/nsdraw.cpp:40` | , time per throw  |
| `ui/nsdraw.cpp:40` | , time per shot  |
| `ui/nsdraw.cpp:45` | Covers body and arms |
| `ui/nsdraw.cpp:45` | Covers the legs |
| `ui/nsdraw.cpp:78` | less well made |
| `ui/nsdraw.cpp:78` | as well made |
| `ui/nsdraw.cpp:82` |  wears nothing there. |
| `ui/nsdraw.cpp:86` | q): this is  |
| `ui/nsdraw.cpp:91` |  carries no shield. |
| `ui/nsdraw.cpp:92` | q): this is  |
| `ui/nsdraw.cpp:99` |  Too heavy: it needs {Strength: |
| `ui/nsdraw.cpp:103` |  In hand now:  |
| `ui/nsdraw.cpp:103` | , penetration  |
| `ui/nsdraw.cpp:104` |  No missile weapon equipped. |
| `ui/nsdraw.cpp:104` |  Nothing in hand now. |
| `ui/nsdraw.cpp:135` | Harder or better made than what  |
| `ui/nsdraw.cpp:136` |  nothing there. |
| `ui/nsdraw.cpp:137` | Everyone wears as good or better there. |
| `ui/nsdraw.cpp:147` | Better made than the shield of  |
| `ui/nsdraw.cpp:149` | Everyone's shield is as good or better. |
| `ui/nsdraw.cpp:164` |  Too heavy for  |
| `ui/nsdraw.cpp:164` |  (it needs {Strength: |
| `ui/nsdraw.cpp:185` | Many encounters let you use it. |
| `ui/nsdraw.cpp:185` | Some encounters let you use it. |
| `ui/nsdraw.cpp:185` | A few encounters let you use it. |
| `ui/nsdraw.cpp:185` | No encounter asks for it. |
| `ui/nsdraw.cpp:203` | Its quality,  |
| `ui/nsdraw.cpp:203` | , is added to the chance of a chase or a flight on horseback: the best rider's mount  |
| `ui/nsdraw.cpp:203` | when one must catch up, the poorest rider's when everyone must get away ( |
| `ui/nsdraw.cpp:215` | For climbing: over a town's walls at night, into a castle and the like, the best climber goes up first and lets it down for the others (without one, each climbs alone). One in the party is enough. |
| `ui/nsdraw.cpp:216` | For picking locks: shops at night, doors, chests, a cell. One in the party is enough. |
| `ui/nsdraw.cpp:219` | St. Cecilia, the patron of music, raises the party's standing in a town greatly for a member who carries an instrument. |
| `ui/nsdraw.cpp:220` |  of the new encounters asks |
| `ui/nsdraw.cpp:220` |  of the new encounters ask |
| `ui/nsdraw.cpp:220` |  for one too. |
| `ui/nsdraw.cpp:224` | One of the Six Keys: the gate to the last chamber of the Baphomet's lair opens only for a party that carries all six. Keep it. |
| `ui/nsdraw.cpp:225` | A trophy: the boars' tusks, thought to be good-luck charms. Nothing in the game asks for them and no shop buys them. |
| `ui/nsdraw.cpp:226` | A trophy. Nothing in the game asks for it. |
| `ui/nsdraw.cpp:227` | A skeleton near a cemetery wants its bone back: give it this and it will talk with you. |
| `ui/nsdraw.cpp:228` | The dragon's gold cup, taken back from the thief: brandish it before the dragon and it will not breathe fire on its treasure. |
| `ui/nsdraw.cpp:232` |  of the new encounters asks |
| `ui/nsdraw.cpp:232` |  of the new encounters ask |
| `ui/nsdraw.cpp:232` |  for one; nothing in the game's own cards does. |
| `ui/nsdraw.cpp:233` | Nothing in the game asks for one (no card, no saint): it is worth only what it sells for. |
| `ui/nsdraw.cpp:235` | Wanted by whoever sent you to fetch it: bring it to them (the quests on the world map, M, say who and where). |
| `ui/nsdraw.cpp:258` | No formula uses it. |
| `ui/nsdraw.cpp:288` | ; the other two grades don't use it |
| `ui/nsdraw.cpp:288` | ; the other grade doesn't use it |
| `ui/nsdraw.cpp:291` | Dots: the grades (1 to 3) whose formula uses it, gold where the party knows it. Point at a potion for more. |
| `ui/nsdraw.cpp:292` | Nobody in the party knows a formula with it. Dots: the grades (1 to 3) that use it; point at a potion for more. |
| `ui/nsdraw.cpp:313` | The party has none. |
| `ui/nsdraw.cpp:314` | The party has %d. |
| `ui/nsdraw.cpp:315` | The party has %d: %s |
| `ui/nsdraw.cpp:319` | Where to buy, nearest first |
| `ui/nsdraw.cpp:354` | No formula uses it. |
| `ui/nsdraw.cpp:356` | Goes into (a dot a grade; gold: known) |
| `ui/nsdraw.cpp:397` | A click: a stock to keep (20, then 50, 100, 200, none); Shift+click: the same for every ingredient. In a town that sells it, a notice while the party has fewer. |
| `ui/nsdraw.cpp:398` | Stock to keep:  |
| `ui/nsdraw.cpp:398` | . In a town that sells it, a notice while the party has fewer. A click:  |
| `ui/nsdraw.cpp:398` | ; Shift+click: that for every ingredient. |
| `ui/nsdraw.cpp:432` |  Permanently; each dose adds to the last. |
| `ui/nsdraw.cpp:433` | {Agility} {Perception} {Weapon Skills} |
| `ui/nsdraw.cpp:436` | A reeking cloud, up to 4 by 4 paces; it hangs 3 s. |
| `ui/nsdraw.cpp:437` | Prime target |
| `ui/nsdraw.cpp:437` | Others in the cloud (party included) |
| `ui/nsdraw.cpp:440` | Blinding powder, a small cloud; it hangs 3 s. The prime target is blinded too: parries only, no shooting or throwing. |
| `ui/nsdraw.cpp:441` | Prime target |
| `ui/nsdraw.cpp:444` | Black smoke. While it hangs, shots through it hit a fifth as often, and fighting from inside it costs 15 to hit. |
| `ui/nsdraw.cpp:446` | The battle's orders never offer it to the party: it is for the encounters, and enemies throw it. |
| `ui/nsdraw.cpp:448` | Itching powder, a small cloud; it hangs 3 s. |
| `ui/nsdraw.cpp:449` | {Weapon Skills} |
| `ui/nsdraw.cpp:449` | For each point of armor worn on the body and limbs |
| `ui/nsdraw.cpp:452` | Acid on the prime target, at once and permanently: armor eaten to nothing is destroyed; with no armor (or damage left over) it wounds instead. It dissolves locks too. |
| `ui/nsdraw.cpp:453` | {*Armor Quality} |
| `ui/nsdraw.cpp:455` | A poison cloud, up to 2 by 2 paces; it hangs 2 s. It wounds at once, through any armor, more on a weaker target. |
| `ui/nsdraw.cpp:458` | A blinding flash: the prime target, and every enemy of the thrower on that floor who faces it, is blinded (parries only, no shooting or throwing). The thrower's allies are spared. |
| `ui/nsdraw.cpp:461` | A blast at once on the prime target, less around it. It wears the armor down by a quarter of the damage, permanently. |
| `ui/nsdraw.cpp:464` | Burning pitch, at once, through any armor; a quarter of it further off, less a tenth of the armor's quality (and of Firewall's {*Fire} protection). It wears the armor down too, permanently. |
| `ui/nsdraw.cpp:467` | A pool of sticky sludge, up to 4 by 4 paces: whoever crosses it is slowed. |
| `ui/nsdraw.cpp:468` | Pace while crossing it |
| `ui/nsdraw.cpp:470` | On every hit the member lands,  |
| `ui/nsdraw.cpp:470` | with any weapon but an impact weapon or a flail |
| `ui/nsdraw.cpp:470` | with any weapon: bows, guns, impact weapons and fists too |
| `ui/nsdraw.cpp:470` | ; damage only, not the chance to hit. |
| `ui/nsdraw.cpp:473` | On every hit the member lands,  |
| `ui/nsdraw.cpp:473` | with a blade or a polearm |
| `ui/nsdraw.cpp:473` | with any weapon |
| `ui/nsdraw.cpp:474` | , up to 15 in all. |
| `ui/nsdraw.cpp:474` | ; past 15 it starts again from 0 (a bow's 6 + 10 hits as 0). |
| `ui/nsdraw.cpp:478` | The weapon in hand counts higher in quality, up to 99 |
| `ui/nsdraw.cpp:478` | , if it is an impact weapon, a flail or a handgun |
| `ui/nsdraw.cpp:478` | : bows, guns and fists too |
| `ui/nsdraw.cpp:479` | ; each 10 points of quality add a step of damage. A second dose adds to the first. |
| `ui/nsdraw.cpp:480` | {*Weapon Quality} |
| `ui/nsdraw.cpp:482` | On every hit the member lands, with any weapon.  |
| `ui/nsdraw.cpp:482` | Penetration counts up to 15 in all. |
| `ui/nsdraw.cpp:482` | Penetration past 15 starts again from 0, so grades 1 and 3 lower a bow's. |
| `ui/nsdraw.cpp:487` | Up to 99. A second dose adds to the first. |
| `ui/nsdraw.cpp:488` | {Bows} {Thrown Weapons} {Missile Devices} |
| `ui/nsdraw.cpp:491` | Against every blow and shot. A second dose while one runs keeps the stronger. |
| `ui/nsdraw.cpp:492` | {*Armor Quality} |
| `ui/nsdraw.cpp:492` | {*Armor} (thickness levels) |
| `ui/nsdraw.cpp:493` | Against every blow and shot. Permanently; doses add up. |
| `ui/nsdraw.cpp:496` | Just one florin. It is meant for the encounters, which ask for it (to purify, or to make gold). |
| `ui/nsdraw.cpp:503` | Past the maximum if need be. |
| `ui/nsdraw.cpp:504` |  It heals a wounded member, and the healing stays. |
| `ui/nsdraw.cpp:504` |  It heals a wounded member, but takes it all back when it wears off. |
| `ui/nsdraw.cpp:505` |  A second dose adds only what goes beyond the first. |
| `ui/nsdraw.cpp:509` | The {Endurance} heals a wounded member, and the healing stays. |
| `ui/nsdraw.cpp:509` | The {Endurance} heals a wounded member, but takes it all back when it wears off. |
| `ui/nsdraw.cpp:510` | {Strength} back, permanently, of what wounds took |
| `ui/nsdraw.cpp:513` | A second dose keeps the stronger. |
| `ui/nsdraw.cpp:514` |  And {*Armor} +16 to the armor, permanently. |
| `ui/nsdraw.cpp:515` | {*Fire} damage from Arabian Fire |
| `ui/nsdraw.cpp:520` | Used by a member (P in the inventory) |
| `ui/nsdraw.cpp:537` |  The numbers by grade: 1, 2, 3. |
| `ui/nsdraw.cpp:654` | too much white space between left and right columns |
| `ui/nsdraw.cpp:681` | How long it lasts |
| `ui/nsdraw.cpp:798` |  when equipped |
| `ui/nsdraw.cpp:824` | a light load: no hindrance |
| `ui/nsdraw.cpp:824` | a normal load: blows hand to hand a fifth slower |
| `ui/nsdraw.cpp:825` | a heavy load: blows at the usual pace, dodging hampered |
| `ui/nsdraw.cpp:825` | overloaded: blows two thirds slower, little or no dodging |
| `ui/nsdraw.cpp:828` | Worn by %s: load %d \xc2\xbb %d of %d, %s%s |
| `ui/nsdraw.cpp:893` | Load %d \xc2\xbb %d of %d |
| `ui/nsdraw.cpp:894` | Load %d of %d |
| `ui/nsdraw.cpp:950` | Spare equipment |
| `ui/nsdraw.cpp:950` | Tools and other goods |
| `ui/nsdraw.cpp:950` | Trophies and quest items |
| `ui/optpreview.cpp:43` | The gate is barred. You... |
| `ui/optpreview.cpp:45` | ...climb the wall |
| `ui/optpreview.cpp:46` | ...pray to a saint |
| `ui/optpreview.cpp:52` | St. Odilia: Jorg |
| `ui/optpreview.cpp:108` | Jorg hits the bandit |
| `ui/optpreview.cpp:108` | The bandit parries |
| `ui/optpreview.cpp:108` | Anna shoots: a wound |
| `ui/optpreview.cpp:108` | The bandit falls |
| `ui/optpreview.cpp:108` | Jorg: {Edged:+1 (now 31)} |
| `ui/optpreview.cpp:166` | Pointing at an enemy |
| `ui/optpreview.cpp:166` | The line of a shot |
| `ui/optpreview.cpp:166` | Skill gains, reloading |
| `ui/optpreview.cpp:166` | The battle log |
| `ui/optpreview.cpp:167` | One click to attack |
| `ui/optpreview.cpp:167` | Shoot or fight |
| `ui/optpreview.cpp:167` | Order buttons |
| `ui/optpreview.cpp:167` | Z: fast-forward |
| `ui/optpreview.cpp:168` | Tab: the level map; a click walks there |
| `ui/optpreview.cpp:169` | Chances, and who would try |
| `ui/ordericons.cpp:248` | walk towards |
| `ui/ordericons.cpp:248` | flee towards |
| `ui/ordericons.cpp:249` | travel as group |
| `ui/ordericons.cpp:249` | travel single file |
| `ui/ordericons.cpp:250` | dissolve lock |
| `ui/ordericons.cpp:251` | exit battlefield |
| `ui/ordericons.cpp:252` | cancel giving order |
| `ui/ornament.cpp:397` | Plaited copper |
| `ui/ornament.cpp:397` | Walnut and brass |
| `ui/ornament.cpp:397` | Gothic stone |
| `ui/ornament.cpp:520` | Pen flourishes |
| `ui/ornament.cpp:520` | Blind tooling |
| `ui/ornament.cpp:521` | Metal plaque |
| `ui/ornament.cpp:528` | Heals 8 to 15 Endurance |
| `ui/overlay.cpp:133` |   (replaced) |
| `ui/overlay.cpp:171` | A new encounter: %s (from a mod, not the original game) |
| `ui/overlay.cpp:184` | Darklands+ %s (build %s) |
| `ui/overlay.cpp:184` | Darklands+ build %s%s |
| `ui/overlay.cpp:217` | No controller detected |
| `ui/overlay.cpp:217` | Xbox controller detected |
| `ui/overlay.cpp:217` | PlayStation controller detected |
| `ui/overlay.cpp:217` | Nintendo controller detected |
| `ui/overlay.cpp:311` | MT-32 ACTIVE |
| `ui/overlay.cpp:336` | MIDI MESSAGE |
| `ui/overlay.cpp:337` | MIDI MESSAGE |
| `ui/overlay.cpp:394` | nobody knows |
| `ui/overlay.cpp:408` | nobody has one |
| `ui/overlay.cpp:417` | Saints who help here |
| `ui/overlay.cpp:417` | Items that help here |
| `ui/overlay.cpp:447` | nobody knows |
| `ui/overlay.cpp:447` | nobody has one |
| `ui/overlay.cpp:504` |  learned of  |
| `ui/overlay.cpp:555` |  sells what the party keeps a stock of |
| `ui/overlay.cpp:724` | Nobody in the party knows this saint |
| `ui/overlay.cpp:733` | %s - mystic number %d, %s |
| `ui/overlay.cpp:745` | %s of the three formulae for %s (the others: %s). |
| `ui/overlay.cpp:753` | Nobody in the party knows this formula. |
| `ui/overlay.cpp:768` | (carried: %d) |
| `ui/overlay.cpp:770` | Enough for %d batch%s. |
| `ui/overlay.cpp:770` | Not enough ingredients for a batch. |
| `ui/overlay.cpp:794` |   Take all of it |
| `ui/overlay.cpp:794` |   Share it out among the party |
| `ui/overlay.cpp:795` |   Sell the whole stack |
| `ui/overlay.cpp:830` | Making a character: name and gender first, then the family background, the attributes, and one profession after another, five years each, until you begin adventuring. Older characters know more, but age costs attributes. |
| `ui/overlay.cpp:833` | The family decides the first attributes and skills. The right side shows what the background under the pointer would give; EP (top right) are the points to spend next. |
| `ui/overlay.cpp:835` | Spend the EP on attributes: pick one, then + or -. Endurance and Strength are the hit points (and together set how much a character can carry); Agility counts in battle; Perception, Intelligence and Charisma serve many skills. |
| `ui/overlay.cpp:836` | Choose the profession for the next five years. The right side shows the one under the pointer: the EP it gives (top), the attributes after it, and for each skill gain:room, that is, what it adds at once and how many EP that skill can still take. Some professions open only after others, or need certain attributes. |
| `ui/overlay.cpp:837` | Spend the EP on skills: pick one, then + or -. A skill takes at most the room shown after the colon. Then choose the next profession, or begin adventuring. |
| `ui/overlay_text.cpp:178` | This option tests %s: %s %d%% chance of success. The original game shows this number while you hold Shift over an option; it rises with the skills and attributes tested. |
| `ui/overlay_text.cpp:179` | This option tests the whole party: %s %d%% chance of success. The original game shows this number while you hold Shift over an option; it rises with the skills and attributes tested. |
| `ui/overlay_text.cpp:213` | Edged Weapons |
| `ui/overlay_text.cpp:213` | Impact Weapons |
| `ui/overlay_text.cpp:213` | Flail Weapons |
| `ui/overlay_text.cpp:214` | Polearm Weapons |
| `ui/overlay_text.cpp:214` | Polearm Wpns |
| `ui/overlay_text.cpp:214` | Thrown Weapons |
| `ui/overlay_text.cpp:215` | Missile Devices |
| `ui/overlay_text.cpp:215` | Missile Dev. |
| `ui/overlay_text.cpp:216` | Speak Common |
| `ui/overlay_text.cpp:216` | Read & Write |
| `ui/overlay_text.cpp:218` | No Missile Weapon |
| `ui/overlay_text.cpp:218` | No Missile Wpn |
| `ui/overlay_text.cpp:219` | No Vitals Armor |
| `ui/overlay_text.cpp:219` | No Limb Armor |
| `ui/overlay_text.cpp:221` | Divine Favor |
| `ui/overlay_text.cpp:221` | Divine Favor |
| `ui/pace.cpp:109` | The ground here:  |
| `ui/pace.cpp:109` | . One step on the map takes  |
| `ui/pace.cpp:110` | , with no saint's help |
| `ui/pace.cpp:111` | . Roads are quickest; marsh, pinewood and mountains slowest.  |
| `ui/pace.cpp:112` | Everyone is mounted, but horses do not speed travel (F12 > Settings > Travel). |
| `ui/pace.cpp:112` | The party goes on foot. |
| `ui/pace.cpp:113` | Everyone is mounted: a third less time on roads and open ground. |
| `ui/pace.cpp:113` | Everyone is mounted, but horses gain nothing on this ground: only on roads and open ground. |
| `ui/pace.cpp:115` |  have a horse or mule, so the party goes on foot. |
| `ui/pace.cpp:115` | The party goes on foot. |
| `ui/pace.cpp:116` |  With one for everyone, roads and open ground take a third less time. |
| `ui/pace.cpp:117` |  With a horse or mule for everyone, roads and open ground take a third less time. |
| `ui/pace.cpp:119` |  A saint's help:  |
| `ui/panelcheck.cpp:59` | the game's hand over a window: NAME |
| `ui/party.cpp:4` | Health and stamina. Wounds take it away; at 0 the character falls unconscious. Rest brings it back. |
| `ui/party.cpp:5` | Bodily strength. Weapons and armor need a minimum {Strength} (shown in the shops' tooltips), and {Endurance} and {Strength} together set how much a character can carry. Bad wounds take Strength too; at 0 the character dies. |
| `ui/party.cpp:7` | Speed and deftness, of the body and of the hands. |
| `ui/party.cpp:8` | Alertness: noticing things, people and dangers. |
| `ui/party.cpp:9` | Wits and learning. |
| `ui/party.cpp:10` | Presence: how people take to the character. |
| `ui/party.cpp:11` | The saints' goodwill. Calling on a saint spends it; praying at an inn, and time, bring it back. |
| `ui/party.cpp:15` | Mixing potions from the formulae a character knows: a better alchemist fails less often (the character sheet's Formulae tab shows each member's chance). |
| `ui/party.cpp:16` | Knowledge of the faith and its saints: learning of saints, dealings with the Church. |
| `ui/party.cpp:17` | Moral purity, valued by the saints and the Church. Sinful deeds lower it. |
| `ui/party.cpp:18` | Talking with ordinary people in their own tongue: asking, persuading, bluffing. |
| `ui/party.cpp:19` | The tongue of the Church and of scholars: priests, monks, universities. |
| `ui/party.cpp:20` | Literacy: letters, books and formulae. |
| `ui/party.cpp:21` | Tending wounds and sickness. |
| `ui/party.cpp:22` | Mechanical skill: locks, traps and devices. |
| `ui/party.cpp:23` | Moving and hiding unseen and unheard. |
| `ui/party.cpp:24` | The ways of the city streets and their underworld. |
| `ui/party.cpp:25` | Handling horses. |
| `ui/party.cpp:26` | Life in the wild: finding the way, hunting, reading tracks. |
| `ui/partypanel.cpp:228` | attacks (Std Attack, a standard attack) |
| `ui/partypanel.cpp:229` | attacks with Vulnerable: aims at the gaps in the armor (1 to 4 more penetration), slower and a little less likely to land |
| `ui/partypanel.cpp:230` | is berserk: attacks without thought of defense |
| `ui/partypanel.cpp:232` | picks the lock of the door given |
| `ui/partypanel.cpp:233` | picks the lock of the chest given |
| `ui/partypanel.cpp:234` | parries: mostly defends, hard to hit, striking back slower and less surely |
| `ui/partypanel.cpp:235` | shoots at the target given |
| `ui/partypanel.cpp:236` | throws a potion at the target given |
| `ui/partypanel.cpp:237` | walks to the spot given |
| `ui/partypanel.cpp:238` | flees to the spot given: does not stop to fight or strike back |
| `ui/partypanel.cpp:239` | takes the stairs given |
| `ui/partypanel.cpp:239` | opens or shuts the door given |
| `ui/partypanel.cpp:240` | dissolves the lock given |
| `ui/partypanel.cpp:241` | opens the chest given |
| `ui/partypanel.cpp:242` | leaves the battlefield by the chosen exit |
| `ui/partypanel.cpp:243` | halts and stands where they are |
| `ui/partypanel.cpp:246` | no clear shot |
| `ui/partypanel.cpp:246` | has no clear line of fire to the target: steps aside or nearer until there is one |
| `ui/partypanel.cpp:247` | no clear shot |
| `ui/partypanel.cpp:247` | has no clear line of fire to the target and waits for one (or give another order) |
| `ui/partypanel.cpp:248` | has nothing left to shoot or throw: give another order |
| `ui/partypanel.cpp:249` | finds no path to an enemy: friends or walls stand in the way. Move someone aside, or give an order (a shot, a spot to walk to) |
| `ui/partypanel.cpp:250` | waits for an order: click them here or on the battlefield, then an enemy, a spot or a choice from the Orders menu |
| `ui/partypanel.cpp:443` | %s  %s: open the sheet. |
| `ui/partypanel.cpp:465` | In effect on %s:%s |
| `ui/partypanel.cpp:470` | Click: give %s orders (double-click: and move the view there). Right-click: %s's character sheet (F%d). |
| `ui/partypanel.cpp:471` | Click: %s's character sheet (F%d). |
| `ui/partypanel.cpp:486` | %s is on Manual: %s Click to choose a fighting style. |
| `ui/partypanel.cpp:487` | %s fights as %s until you give them an order: %s Click to choose another fighting style. |
| `ui/partypanel.cpp:497` | Divine Favor |
| `ui/partypanel.cpp:535` | 's fighting style |
| `ui/portraits.cpp:228` | Could not open this folder. |
| `ui/portraits.cpp:241` | Could not read the whole folder. |
| `ui/portraits.cpp:269` | Could not preview that image. |
| `ui/portraits.cpp:283` | ' && input.back() == ' |
| `ui/portraits.cpp:289` | This path could not be read. |
| `ui/portraits.cpp:297` | Could not open that path. |
| `ui/portraits.cpp:479` | Choose a portrait for  |
| `ui/portraits.cpp:548` | PNG/JPEG. Max 4096 px per side. Try 360 x 800 px. |
| `ui/portraits.cpp:559` | No folders or images here. |
| `ui/portraits.cpp:586` | New portrait |
| `ui/portraits.cpp:586` | Current portrait |
| `ui/portraits.cpp:589` | Back to files |
| `ui/portraits.cpp:589` | Enlarge preview |
| `ui/portraits.cpp:601` | Select a PNG or JPEG to preview it. |
| `ui/portraits.cpp:607` | Back to the original |
| `ui/portraits.cpp:609` | Could not revert the portrait. Check that the portraits folder is writable. |
| `ui/portraits.cpp:611` | The game's own figure for this character again. |
| `ui/portraits.cpp:614` | Use this portrait |
| `ui/portraits.cpp:617` | Could not save the portrait. Check that the portraits folder is writable. |
| `ui/portraits.cpp:632` | Zoom out to fit the whole image, or zoom in for a closer crop. |
| `ui/portraits.cpp:636` | Zoom: %.0f%% |
| `ui/portraits.cpp:644` |  Framing kept. |
| `ui/portraits.cpp:648` | Margins show the panel background. Source:  |
| `ui/portraits.cpp:649` | Drag to reposition. Source:  |
| `ui/portraits.cpp:649` | Zoom in to reposition. Source:  |
| `ui/portraits.cpp:651` | Select the original image to adjust framing. |
| `ui/prayview.cpp:38` |  calls on the saint for the whole party: |
| `ui/prayview.cpp:38` |  calls on the saint: |
| `ui/prayview.cpp:52` | This saint asks a {Virtue} of %d of the one who prays. %s%s |
| `ui/prayview.cpp:54` | , too low: more {Divine Favor} will not help. |
| `ui/prayview.cpp:61` | Saint's day:  |
| `ui/prayview.cpp:63` | : this prayer costs {Divine Favor: |
| `ui/prayview.cpp:69` | Differs from the description:  |
| `ui/prayview.cpp:77` | {Divine Favor} to spend |
| `ui/prayview.cpp:116` | %s has {Divine Favor:%d}; %d will be left. Past the green mark the chance rises no more. |
| `ui/prayview.cpp:116` | %s has {Divine Favor:%d}; %d will be left. |
| `ui/prayview.cpp:121` | Chance the saint hears: %d%% |
| `ui/prayview.cpp:124` | More {Divine Favor} gives a better chance. It is spent whether the saint hears or not; a prayer unheard at a chance above two in three may cost half as much again. |
| `ui/prayview.cpp:145` | %s {Virtue:%d} is below the %d this saint asks: more {Divine Favor} will not help. |
| `ui/prayview.cpp:146` | This saint asks at least {Divine Favor:%d}; %s has only %d. |
| `ui/prayview.cpp:147` | This saint asks at least {Divine Favor:%d}: spend more. |
| `ui/prayview.cpp:148` | No chance as it is: spend more {Divine Favor} (or the saint does not help here). |
| `ui/professions.cpp:340` | Only for a man |
| `ui/professions.cpp:345` | Not with this character's past |
| `ui/professions.cpp:345` | , and not with this past |
| `ui/professions.cpp:350` | ; also short of  |
| `ui/professions.cpp:359` | Speak Common |
| `ui/professions.cpp:359` | Read & Write |
| `ui/pstone.cpp:212` | The philosophers' egg |
| `ui/pstone.cpp:212` | The stone itself |
| `ui/pstone.cpp:212` | The squared circle |
| `ui/pstone.cpp:215` | black (nigredo), the raven |
| `ui/pstone.cpp:215` | white (albedo), the swan |
| `ui/pstone.cpp:215` | yellow (citrinitas), the peacock's colors |
| `ui/pstone.cpp:215` | red (rubedo), the phoenix |
| `ui/pstone.cpp:234` | 5 (1-7: black) |
| `ui/pstone.cpp:234` | 12 (8-14: white) |
| `ui/pstone.cpp:234` | 19 (15-21: yellow) |
| `ui/pstone.cpp:234` | 29 (22-29: red) |
| `ui/questicons.cpp:17` | Robber knight |
| `ui/questicons.cpp:17` | Reward waiting |
| `ui/questicons.cpp:17` | A treasure to fetch |
| `ui/questicons.cpp:17` | Papers to get in a town |
| `ui/questicons.cpp:18` | Unwelcome in a town |
| `ui/questicons.cpp:18` | Wanted in a town |
| `ui/questicons.cpp:18` | City politics |
| `ui/questicons.cpp:18` | Town on alert |
| `ui/quests.cpp:57` | no time limit |
| `ui/quests.cpp:94` | the pagan altar north-west of Hall |
| `ui/quests.cpp:113` | the lake near Freiberg |
| `ui/quests.cpp:148` | a foreign trader |
| `ui/quests.cpp:148` | a pharmacist |
| `ui/quests.cpp:149` | the villagers |
| `ui/quests.cpp:150` | the city's lord |
| `ui/quests.cpp:186` | the leading merchant |
| `ui/quests.cpp:186` | the Hanseatic League |
| `ui/quests.cpp:269` | The watch of  |
| `ui/quests.cpp:269` |  is on alert, after trouble with its guards at the gates or walls (or a rising).  |
| `ui/quests.cpp:269` | Two times in five, the guards stop a party that simply walks out of the gate, and attack; sneaking out,  |
| `ui/quests.cpp:269` | or talking your way in, is harder. |
| `ui/quests.cpp:272` |  With its opinion of the party at -10 or worse, the town counts as hostile. |
| `ui/quests.cpp:295` | The guards will stop the party and attack:  |
| `ui/quests.cpp:295` |  counts the party as unwelcome, until  |
| `ui/quests.cpp:296` | The guards will stop the party and attack:  |
| `ui/quests.cpp:296` | 's opinion of the party is  |
| `ui/quests.cpp:296` |  (-75 or worse: hostile). |
| `ui/quests.cpp:298` | The guards will stop the party and attack:  |
| `ui/quests.cpp:298` | 's watch is on alert, until  |
| `ui/quests.cpp:298` | , and its opinion of the party is  |
| `ui/quests.cpp:298` |  (-10 or worse: hostile). |
| `ui/quests.cpp:300` | Two times in five, the guards stop the party and attack:  |
| `ui/quests.cpp:300` | 's watch is on alert, until  |
| `ui/quests.cpp:328` | no time limit |
| `ui/quests.cpp:330` | Robber knight at  |
| `ui/quests.cpp:330` | Kill the robber knight  |
| `ui/quests.cpp:331` |  A village pays no bounty: its reward is the village's good opinion of the party when he falls. |
| `ui/quests.cpp:336` | Bounty to collect in  |
| `ui/quests.cpp:336` | The robber knight is dead: collect the bounty from  |
| `ui/quests.cpp:336` |  (at the cathedral, by day: at night it holds no audience) |
| `ui/quests.cpp:340` | The offices of the merchants and bankers are above  |
| `ui/quests.cpp:340` | 's marketplace; at night the party can sneak up to them. |
| `ui/quests.cpp:348` | Dragon near  |
| `ui/quests.cpp:348` | A dragon terrorizes the land around  |
| `ui/quests.cpp:350` | The mine at  |
| `ui/quests.cpp:350` | Trouble at the mine:  |
| `ui/quests.cpp:352` | The Wild Hunt |
| `ui/quests.cpp:352` | The Wild Hunt pursues the party. |
| `ui/quests.cpp:354` | Unwelcome in  |
| `ui/quests.cpp:354` | Not welcome in  |
| `ui/quests.cpp:354` | : the town counts as hostile to the party (its gates and people turn it away). |
| `ui/quests.cpp:356` | Watch on alert in  |
| `ui/quests.cpp:358` | Wanted by the watch in  |
| `ui/quests.cpp:358` | : guards who recognize the party try to arrest it, and talking or bribing your way out is harder. |
| `ui/quests.cpp:361` | Witches' Sabbat at  |
| `ui/quests.cpp:362` | Witches gather at  |
| `ui/quests.cpp:362` |  (the night is not known). |
| `ui/quests.cpp:363` | Witches gather on the night of  |
| `ui/quests.cpp:363` |  (the place is not known). |
| `ui/quests.cpp:367` | With the rebels of You have joined the rebels of . Post their handbills, win the guilds over (ask about their leaders and politics, meet their masters), and when the cause is strong ask your leader for a war council: it sets the day of the march. You reach the leader through the agitators' guild or the side streets (other locations you remember). |
| `ui/quests.cpp:371` | For the government of You serve the government of  against the rebels. Post its handbills, win the guilds over, and when the time is right ask your patron for a war council: it sets the day of the arrests. Your patron's house is in the side streets (other locations you remember). |
| `ui/quests.cpp:379` | The march in  |
| `ui/quests.cpp:379` | The arrests in  |
| `ui/quests.cpp:380` | Your side marches on the  |
| `ui/quests.cpp:381` |  that day: if you are at the leader's house, the rally starts there; if you are in the streets, the march finds you. |
| `ui/quests.cpp:382` | The city guard arrests the rebel leaders at  |
| `ui/quests.cpp:383` |  that day: if you are at your patron's house, the arrest starts there; if you are in the streets, the escort finds you. |
| `ui/quests.cpp:387` | Sabbat now at  |
| `ui/quests.cpp:387` | A witches' Sabbat is being held now at  |
| `ui/quests.cpp:398` | ... in Erfurt. By 9 July 1405. |
| `ui/quests.cpp:493` |  (The same giver asked twice.) |
| `ui/quests.cpp:526` | %s, under a day away |
| `ui/quests.cpp:527` | %s, about %d day%s away |
| `ui/quests.cpp:572` |  on foot as the crow flies (roads and rivers make it longer) |
| `ui/quests.cpp:584` | Start or load a game first. |
| `ui/quests.cpp:591` | Rewards waiting |
| `ui/quests.cpp:591` | Unwelcome or wanted |
| `ui/quests.cpp:592` | In order of: |
| `ui/quests.cpp:597` |   (click a quest to open it) |
| `ui/quests.cpp:623` | Travel there |
| `ui/quests.cpp:631` | No quests at the moment. Robber-knight bounties, errands and deliveries the party takes on are listed here with their deadlines. |
| `ui/quests.cpp:633` | Show secrets (Sabbat dates and places, even before the party learns them) |
| `ui/report.cpp:130` | Linux (Wine or Proton  |
| `ui/report.cpp:136` | Windows %s (build %lu) |
| `ui/report.cpp:137` | Windows %lu.%lu |
| `ui/report.cpp:150` | own switches (%d from %s) |
| `ui/report.cpp:166` | The report from Darklands+ (F12 > About > Report a problem): drag  |
| `ui/report.cpp:167` |  here from the folder it opened. It holds the log, the settings and the two newest saves. |
| `ui/report.cpp:192` | Could not write  |
| `ui/report.cpp:209` | Darklands+ build  |
| `ui/report.cpp:222` | Something wrong? Make a report: a zip of this session's log and the last one's, your settings and your two newest saves (your own name taken out of the folder paths in them). Its folder opens, and GitHub's bug form with the version, system and preset filled in: write what happened and drag the zip into the form. Posting there takes a free GitHub account. |
| `ui/report.cpp:226` | Make a report and open the form |
| `ui/report.cpp:231` | Show the zip |
| `ui/report.cpp:233` | Open the form again |
| `ui/report.cpp:238` | The log then tells of every journey, encounter, Go to walk and fix at work: what a report needs to show how a fault came about. It grows faster. |
| `ui/report.cpp:248` | Darklands+ noticed a fault and made a report (F12 > About > Report a problem). Please send it with what you were doing. |
| `ui/report.cpp:249` | Darklands+ noticed a fault: darklands_port.log in the game folder says what. |
| `ui/richtext.cpp:127` | Every weapon skill |
| `ui/richtext.cpp:207` | Missile Devices |
| `ui/rosterview.cpp:33` |  Add to the Party |
| `ui/rosterview.cpp:67` | Who travels on |
| `ui/rosterview.cpp:68` | Up to four travel together. Those who stay behind are kept here and can join again; new characters can join too. |
| `ui/rosterview.cpp:69` | Up to four travel together. Choose who goes, make new characters, then begin. |
| `ui/rosterview.cpp:83` | Choose someone below, then  |
| `ui/rosterview.cpp:83` | Add to the party |
| `ui/rosterview.cpp:83` | Make a character first |
| `ui/rosterview.cpp:111` | brewing potions from the formulae the party knows |
| `ui/rosterview.cpp:112` | the saints: learning them and calling on them; churches and the clergy |
| `ui/rosterview.cpp:112` | standing firm against evil; the saints' favor; some cards |
| `ui/rosterview.cpp:113` | talking: bargaining, persuading, most people on the cards |
| `ui/rosterview.cpp:113` | talking with the learned, the clergy and the nobility |
| `ui/rosterview.cpp:114` | reading letters, books, papers and inscriptions |
| `ui/rosterview.cpp:114` | tending wounds after a fight |
| `ui/rosterview.cpp:114` | locks, traps and devices |
| `ui/rosterview.cpp:115` | sneaking, hiding, getting in unseen |
| `ui/rosterview.cpp:115` | the towns' underside: thieves, rumors, the streets at night |
| `ui/rosterview.cpp:116` | riding: outriding pursuers and other tests on horseback in the cards |
| `ui/rosterview.cpp:116` | the wilds: finding the way, hunting, tracking, keeping out of danger |
| `ui/rosterview.cpp:118` | The party's best skills |
| `ui/rosterview.cpp:119` | Each skill's best level in the party. Point at one to see what it is for. |
| `ui/rosterview.cpp:119` | Add characters to the party to see its skills together. |
| `ui/rosterview.cpp:142` | Characters (%d) |
| `ui/rosterview.cpp:144` | double-click: add / remove |
| `ui/rosterview.cpp:166` | in the party |
| `ui/rosterview.cpp:178` | No characters are kept yet. Make one with Create a Character. |
| `ui/rosterview.cpp:189` |   -  in the party |
| `ui/rosterview.cpp:216` | Knows %d saint%s and %d formula%s; carries %d item%s. |
| `ui/rosterview.cpp:223` | Leave at the inn |
| `ui/rosterview.cpp:223` | Remove from the party |
| `ui/rosterview.cpp:225` | Add to the party |
| `ui/rosterview.cpp:227` | Click again to delete |
| `ui/rosterview.cpp:227` | Delete character |
| `ui/rosterview.cpp:248` | Add to the party to set sprite, heraldry and colors. |
| `ui/rosterview.cpp:249` | Choose a character on the left. |
| `ui/rosterview.cpp:252` | New character |
| `ui/rosterview.cpp:253` | Begin the adventure |
| `ui/rosterview.cpp:256` | %d of 4 in the party |
| `ui/rules.cpp:45` | missile devices |
| `ui/rules.cpp:108` | rules.ini line  |
| `ui/rules.cpp:108` | : unknown section  |
| `ui/rules.cpp:130` | rules.ini line  |
| `ui/rules.cpp:130` | : unknown field  |
| `ui/rules.cpp:186` | # the original game's numbers stay for any weapon not named here. # skill: edged, impact, flails, polearms, thrown, bows, missile devices. time: for a blow (lower is quicker). # strength = min-max: below min each point costs 3 melee rating (1 aim for a missile weapon); above max, 2 melee rating more and harder blows.   |
| `ui/rules.cpp:206` | The battle numbers of every weapon, as the game uses them now%s. |
| `ui/rules.cpp:206` |  (changed by a mod) |
| `ui/rules.cpp:207` | Missile dev. |
| `ui/rules.cpp:210` | Skill needed |
| `ui/rules.cpp:235` | Missile dev. |
| `ui/rules.cpp:235` | Missile Devices |
| `ui/rules.cpp:248` | Time: how long a blow takes (lower is quicker); where it is blank, Reload sets the pace. Hand to hand, a fighter's melee rating counts both in attack and in defense; each point of skill below what a weapon needs costs 2 of it, each point of {Strength} below the weapon's range 3 (and weaker blows), each point above the range adds 2 (and harder blows). With a missile weapon, the aim: 2 per point of skill short, 1 per point of {Strength} short. |
| `ui/rules.cpp:254` | Write these numbers into a mod folder (rules.ini) |
| `ui/rules.cpp:257` | Could not make the mod folder. |
| `ui/rules.cpp:258` | . Edit it, then tick the mod in F12 > Mods. |
| `ui/rules.cpp:259` | Could not write  |
| `ui/saintchips.cpp:30` | every weapon skill |
| `ui/saintchips.cpp:31` | Missile Devices |
| `ui/saintchips.cpp:32` | Speak Common |
| `ui/saintchips.cpp:32` | Read & Write |
| `ui/saintchips.cpp:47` | half its maximum |
| `ui/saintchips.cpp:51` | half its maximum |
| `ui/saintchips.cpp:65` | does nothing |
| `ui/saintchips.cpp:65` | No invulnerability from fire protection |
| `ui/saintchips.cpp:67` | fire protection |
| `ui/saintchips.cpp:68` | death from wounds |
| `ui/saintchips.cpp:86` | ([0-9]+) points better |
| `ui/saintchips.cpp:93` | does nothing |
| `ui/saintchips.cpp:93` | does nothing |
| `ui/saintchips.cpp:93` | walks on water |
| `ui/saintchips.cpp:94` | a long sword |
| `ui/saintchips.cpp:94` | Costs a point |
| `ui/saintchips.cpp:94` | costs Strength, Virtue |
| `ui/saintchips.cpp:94` | musical instrument |
| `ui/saintchips.cpp:94` | with music: the town's opinion |
| `ui/saintchips.cpp:95` | nearest town |
| `ui/saintchips.cpp:95` | carried to a town |
| `ui/saintchips.cpp:95` | a little money |
| `ui/saintchips.cpp:95` | teaches a saint |
| `ui/saintchips.cpp:96` | Virtue is raised |
| `ui/saintchips.cpp:96` | Virtue 20 at least, a quarter of the money |
| `ui/saintchips.cpp:96` | No help of its own |
| `ui/saintchips.cpp:96` | encounters only |
| `ui/saintchips.cpp:96` | the bankers' favor |
| `ui/saintchips.cpp:97` | loses a tenth |
| `ui/saintchips.cpp:97` | may cost money |
| `ui/saintchips.cpp:97` | loses 3 to 8 |
| `ui/saintchips.cpp:97` | may cost Endurance |
| `ui/saintchips.cpp:98` | costs something |
| `ui/saintchips.cpp:114` | (all\|half the\|[0-9]+%\|[0-9]+ to [0-9]+)( of)?( lost)? (Endurance\|Strength)( and (Endurance\|Strength))? |
| `ui/saintchips.cpp:115` | ^(.*?)\\s*(\\+[0-9]+( to [0-9]+)?\|lowered by ([0-9]+ to [0-9]+\|half its maximum))(.*)$ |
| `ui/saintchips.cpp:116` | by ([0-9]+ to [0-9]+) |
| `ui/saintchips.cpp:129` | (Endurance\|Strength)( and (Endurance\|Strength))? below [0-9]+ (is\|are) raised to ([0-9]+) |
| `ui/saintchips.cpp:134` | ^Costs ([0-9]+ to [0-9]+) (Endurance\|Strength) |
| `ui/saintchips.cpp:150` | Every member's  |
| `ui/saintchips.cpp:155` | Streetwise and Woodwise each +1 to 4 |
| `ui/saintchips.cpp:160` | worn body and leg armor |
| `ui/saintchips.cpp:160` | it gives the one prayed for armor |
| `ui/saintchips.cpp:179` | weapons in hand |
| `ui/saintchips.cpp:180` | weapon skill |
| `ui/saintchips.cpp:203` | {Charisma} +6 to 11 |
| `ui/saintchips.cpp:246` | \\}(, and \|, \| and )\\{ |
| `ui/saintchips.cpp:246` | ^((?:\\{[^{}:]+\\})+) (\\+[0-9]+(?: to [0-9]+)?)$ |
| `ui/saints.cpp:65` | Provides ... |
| `ui/saints.cpp:65` | Also heals ... |
| `ui/saints.cpp:81` | ..., Agnes grants |
| `ui/saints.cpp:119` | What it does:  |
| `ui/saints.cpp:125` | Differs from the description:  |
| `ui/saints.cpp:135` | Many encounters offer this saint as a choice, and there it can do more than the help above. |
| `ui/saints.cpp:136` | Some encounters offer this saint as a choice, and there it can do more than the help above. |
| `ui/saints.cpp:137` | A few encounters offer this saint as a choice, and there it can do more than the help above. |
| `ui/saints.cpp:138` | No encounter calls for this saint: its help above is all it does. |
| `ui/saves.cpp:41` | yesterday %H:%M |
| `ui/saves.cpp:53` | Quick save, quick load and autosaves |
| `ui/saves.cpp:57` | Ctrl+S saves at once (no comment to type); F9 or Ctrl+L loads the last quick save. |
| `ui/saves.cpp:68` | Save and Load: the Game menu (right-click), or Alt+S and Alt+L. Quick save and Quick load are also in the menu bar's Darklands+ menu. |
| `ui/saves.cpp:77` | No saved games yet. |
| `ui/saves.cpp:78` | %d saved game%s, newest first |
| `ui/saves.cpp:80` | Loading from here works once a game is running; before that, use Load on the title screen. |
| `ui/saves.cpp:84` | Where and when |
| `ui/saves.cpp:96` |   (in battle) |
| `ui/savesview.cpp:31` | %lld min ago |
| `ui/savesview.cpp:34` | %lld days ago |
| `ui/savesview.cpp:77` | Load a saved game |
| `ui/savesview.cpp:77` | Save the game |
| `ui/savesview.cpp:82` | Saving options |
| `ui/savesview.cpp:87` | Saving options |
| `ui/savesview.cpp:93` | Save name (up to 22 characters): |
| `ui/savesview.cpp:104` | Existing saves |
| `ui/savesview.cpp:105` | click it again not to replace it |
| `ui/savesview.cpp:105` | click one to replace it with this save |
| `ui/savesview.cpp:108` | Double-click a save to load it. |
| `ui/savesview.cpp:129` | No saved games yet. |
| `ui/savesview.cpp:166` | in a battle,  |
| `ui/savesview.cpp:167` | the last loaded or saved,  |
| `ui/savesview.cpp:167` | the last used,  |
| `ui/savesview.cpp:169` | will be replaced by this save |
| `ui/savesview.cpp:170` | click again to delete it permanently |
| `ui/screenpics.cpp:24` | The character sheet |
| `ui/screenpics.cpp:131` | The world map (M) |
| `ui/screenpics.cpp:173` | The overland view |
| `ui/settings.cpp:74` | Use replacement art from the "art" folder |
| `ui/settings.cpp:79` | No replacement pictures yet (%s%sart). |
| `ui/settings.cpp:81` | %d replacement pictures found. |
| `ui/settings.cpp:83` | Export the original pictures |
| `ui/settings.cpp:87` | For artists: a file art%sNAME.png (any size; transparency where the picture has color 0) replaces the game's picture NAME wherever it is shown, at the window's resolution. Draw it at 4:3 (1600 x 1200 for a 320 x 200 picture): the game's pixels are shown 1.2 times as tall as wide. Export writes every original picture to art%soriginal as a template, in its own colors, with README.txt (the sizes, and what a card's frame and the party's panel cover) and a guide to lay over a card's picture. Whatever the game draws over a picture (text, the mouse pointer, other pictures) stays on top. |
| `ui/settings.cpp:93` | More crests: art%sSHIELDP.png, SHIELDQ.png ... up to SHIELDZ.png add crests after the game's fifteen (Heraldry, when making a party). A save with a member using one of these crests loads only in Darklands+. |
| `ui/settings.cpp:107` | A mod is a folder in %smods with files laid out like the game folder: while the mod is ticked, the game reads the mod's files in place of the originals (the game folder is never changed). |
| `ui/settings.cpp:109` | No mods found yet. |
| `ui/settings.cpp:110` | Where two mods change the same file, the one lower in the list wins. Drag a mod by its handle (or use its arrows) to reorder. |
| `ui/settings.cpp:164` | New encounters from mods: %d%s |
| `ui/settings.cpp:165` | (%d file%s with errors left out: see darklands_port.log) |
| `ui/settings.cpp:170` | At 100%%, each new encounter is as likely as any one of the original encounters for that terrain (or more, if its file gives it a weight). |
| `ui/settings.cpp:176` | Look for mods again |
| `ui/settings.cpp:181` | Make a new mod folder |
| `ui/settings.cpp:183` | Made %s (with a mod.txt that explains what goes where). |
| `ui/settings.cpp:183` | %s is there already. |
| `ui/settings.cpp:183` | Could not make %s. |
| `ui/settings.cpp:185` | Export the card texts |
| `ui/settings.cpp:187` | %d card files written to %s as text. Copy the ones you change into your mod's MSGFILES folder. |
| `ui/settings.cpp:188` | Could not read MSGFILES. |
| `ui/settings.cpp:190` | every town and encounter text, editable, with its options |
| `ui/settings.cpp:195` | Write every text shown to a file |
| `ui/settings.cpp:195` | for a translation: mods |
| `ui/settings.cpp:198` | A mod's text.txt replaces the texts built into the game's menus, one per line, e.g. Purchase an item => Kaufen (needs New text: F12 > Settings > Text). |
| `ui/settings.cpp:200` | Mods are applied in the order of the list above: where two change the same file, the lower one wins. Single files inside MSGFILES and the .CAT catalogs can be replaced by a folder of that name holding just those files. Card texts and pictures change at once; the item list, saints, cities and the like change the next time the game starts. |
| `ui/settings.cpp:205` | Replacement art (for artists) |
| `ui/settings.cpp:209` | Built-in mods: easier play |
| `ui/settings.cpp:210` | Off while playing the original game (Full Original): pick another preset to tick these. |
| `ui/settings.cpp:211` | For the story more than the struggle. Each is its own switch; no preset turns them on, and Full Original and Purist turn them off. Some take effect only when the next new game starts (their note says so). |
| `ui/settings.cpp:287` |  Shooting 100 arrows loses about 30 of them, about  |
| `ui/settings.cpp:287` |  at a shop's price. |
| `ui/settings.cpp:353` | Pictures of the new screens appear here as you meet them in your game: a card, a shop, the character sheet, the inn, alchemy. |
| `ui/settings.cpp:360` | A picture of the world map appears here once you have opened it (M) in your game. |
| `ui/settings.cpp:367` | A picture of the overland view, with the names and quest markers on it, appears here once the party has been out in the land. |
| `ui/settings.cpp:407` |  (recommended) |
| `ui/settings.cpp:415` | your own choices:  |
| `ui/settings.cpp:428` |  and %d more |
| `ui/settings.cpp:435` | your own choices from before you picked a preset, kept: click to restore them. |
| `ui/settings.cpp:444` | Ironman, for your next new game |
| `ui/settings.cpp:444` | one save, kept by the game itself: saved over on every card, on arriving at a place, before each battle and when you quit.  |
| `ui/settings.cpp:444` | No loading back while that game runs, and when the party's journey ends, its save is deleted. Any preset. |
| `ui/settings.cpp:447` | The game under way is an Ironman game. |
| `ui/settings.cpp:452` | Saved games stay compatible with the original game both ways, whatever the preset. |
| `ui/settings.cpp:455` | Darklands+ saves in the original game's format: its saves load in the original (on DOS too), and the original's saves load here; what Darklands+ records on top (what the party has learned of the witches' Sabbats, items marked Keep, sprites and colors) goes into separate files of its own. Switching presets or single switches at any time is safe. |
| `ui/settings.cpp:459` | One exception: |
| `ui/settings.cpp:461` | a save with a member using an enemy sprite or an added crest (Darklands+ offers both) loads only in Darklands+. |
| `ui/settings.cpp:467` | The band around the windows |
| `ui/settings.cpp:469` | The clock while hours pass |
| `ui/settings.cpp:474` | Frames and clock |
| `ui/settings.cpp:547` | Everything Darklands+ adds is off, and its switches are hidden: pick another preset to change single switches. |
| `ui/settings.cpp:564` | The original game's bugs put right (%d of %d on). Each is its own switch, since what counts as a bug (and how to mend it) is open to argument; they are sorted from the plainly broken to the arguable. |
| `ui/settings.cpp:603` | Reconstructed Content |
| `ui/settings.cpp:606` | What MicroProse wrote or coded for Darklands and never switched on, put back by Darklands+. Nobody played it in 1992: expect rough edges. Every switch here is off unless you tick it, and every preset turns them off again. |
| `ui/settings.cpp:608` | What each one was in the game's files, and what Darklands+ had to add or put right, is in docs/cut_content.md (and docs/cut_politics.md). |
| `ui/settings.cpp:610` | Off while playing the original game (Full Original): pick another preset to tick these. |
| `ui/settings.cpp:615` | Written, but never finished |
| `ui/settings.cpp:615` | Finished, but never switched on |
| `ui/settings.cpp:616` | The texts or pictures are in the game's files, but the game never shows them: Darklands+ supplies the missing pieces. |
| `ui/settings.cpp:617` | Written and coded by MicroProse, only never turned on (or, for Black Cloud, left out of a menu): Darklands+ turns it on. |
| `ui/settings_look.cpp:91` | A potion's grade, on its flask |
| `ui/settings_look.cpp:93` | Chevrons on a badge |
| `ui/settings_look.cpp:93` | Dots on a strip |
| `ui/settings_look.cpp:125` | The gate of the town stands open. |
| `ui/settings_look.cpp:127` | The original lettering |
| `ui/settings_look.cpp:151` | (the game's fonts were not found) |
| `ui/settings_look.cpp:164` | New text: the same words drawn sharp at any window size, outlined over pictures and darkened where faint; the character sheet's abbreviations spelled out (wPol: Polearm Wpns), names in full where the game cut them short, armor named by where it is worn (Chainmail (body) for V:Chainmail), and icons beside the skills. |
| `ui/settings_look.cpp:180` | Money with coins |
| `ui/settings_look.cpp:180` |  instead of 1fl 12gr 4pf (florins, groschen, pfennigs). |
| `ui/settings_look.cpp:184` | The game's own small blackletter, as in 1992: true to the original, but hard to read on a large screen. |
| `ui/settings_look.cpp:212` | Pen flourishes |
| `ui/settings_look.cpp:212` | Stamped leather |
| `ui/settings_look.cpp:213` | Metal plaques |
| `ui/settings_look.cpp:213` | Flat, gold-edged |
| `ui/settings_look.cpp:213` | Rounded tabs |
| `ui/settings_look.cpp:214` | Frames (tooltips, the card text, the new screens' pages) |
| `ui/settings_look.cpp:236` | The band around the windows, after the original's own: the cards' plaited copper, the party sheet's walnut and brass, the illuminated capitals' vermilion and gold, the stone niche around the figure on the character sheet. With any of them, the lines and corners are gilt and the frames and buttons are as chosen here. |
| `ui/settings_look.cpp:269` | Shown while hours pass (at the inn, waiting, traveling on a card). The tower dial follows the great clocks of about 1400 (Wells, Prague); the copper astrolabe is the game's own clock, redrawn so that it stays sharp. |
| `ui/settings_setup.cpp:72` | Connected: %s (%s style) |
| `ui/settings_setup.cpp:73` | No controller connected now: plug one in at any time. The buttons below can be set up beforehand. |
| `ui/settings_setup.cpp:76` | Show the buttons as: |
| `ui/settings_setup.cpp:78` | Right-click (the menus) |
| `ui/settings_setup.cpp:78` | Tab (the level map) |
| `ui/settings_setup.cpp:78` | Space (pause) |
| `ui/settings_setup.cpp:78` | F12 (the Darklands+ window) |
| `ui/settings_setup.cpp:78` | M (the world map) |
| `ui/settings_setup.cpp:78` | F11 (keys and clicks) |
| `ui/settings_setup.cpp:99` | the pointer (the left trigger held: slowly) |
| `ui/settings_setup.cpp:99` | scrolls lists; pressed: Z (fast-forward) |
| `ui/settings_setup.cpp:100` | the arrow keys |
| `ui/settings_setup.cpp:100` | held: Ctrl (Ctrl+click in the overland view travels there) |
| `ui/settings_setup.cpp:105` | Back to the usual buttons |
| `ui/settings_setup.cpp:107` | Match the device in use |
| `ui/settings_setup.cpp:107` | Keys and mouse always |
| `ui/settings_setup.cpp:107` | PlayStation always |
| `ui/settings_setup.cpp:107` | Nintendo always |
| `ui/settings_setup.cpp:111` | While a controller is in use, the hints and on-screen buttons show its buttons. The "always" choices are for a Steam Deck played with its trackpads, which count as a mouse. |
| `ui/settings_setup.cpp:119` | Sharp pixels |
| `ui/settings_setup.cpp:119` | Rounded edges |
| `ui/settings_setup.cpp:135` | (no picture yet) |
| `ui/settings_setup.cpp:140` | Every pixel a crisp square, as the game drew it. |
| `ui/settings_setup.cpp:141` | The stair-steps of diagonal edges rounded off, without blurring. On a computer without a proper graphics card, the game slows down with this. |
| `ui/settings_setup.cpp:142` | Blurred a little, as an old monitor would. |
| `ui/settings_setup.cpp:149` | The game's picture as it is. |
| `ui/settings_setup.cpp:150` | Dark lines between the game's rows of pixels, as on a monitor of the time (from twice the game's size up). |
| `ui/settings_setup.cpp:151` | Scanlines, the red, green and blue columns of a monitor's mask (on a large window) and a faint glow round bright pixels. |
| `ui/settings_setup.cpp:152` | The CRT look on a screen bowed outwards, darker towards its corners. |
| `ui/settings_setup.cpp:158` | Side margins |
| `ui/settings_setup.cpp:158` | on wide screens, the date, place, purse, quests, town and effects at the sides (in battles: the log and everyone's condition). |
| `ui/settings_setup.cpp:167` | text size in the margins, tooltips and place names |
| `ui/settings_setup.cpp:176` | automatic (the system's scale) |
| `ui/settings_setup.cpp:185` | Full screen (Alt+Enter) |
| `ui/settings_setup.cpp:190` | None: straight to the start screen |
| `ui/settings_setup.cpp:190` | Only the last scene: the lady of the Darklands and her welcome |
| `ui/settings_setup.cpp:190` | The whole intro |
| `ui/settings_setup.cpp:193` | Shown each time the game starts (the very first start plays it whole). A key or a click skips ahead. |
| `ui/settings_setup.cpp:213` | Preview: Battle Sounds |
| `ui/settings_setup.cpp:214` | Preview: Music |
| `ui/settings_setup.cpp:220` | Preview: Music |
| `ui/settings_setup.cpp:226` | The game plays no music on the PC speaker, only the battle sounds. |
| `ui/settings_setup.cpp:230` | Preview: Battle Sounds |
| `ui/settings_setup.cpp:236` | A preview needs a game under way, outside a battle. |
| `ui/settings_setup.cpp:248` | Roland MT-32 / CM-32L |
| `ui/settings_setup.cpp:248` | Roland's synthesizer of 1987 (the CM-32L is its later twin), the one Darklands was written for. Music and battle sounds alike are notes played on it: the music as composed, the blows as near to steel as a synthesizer gets. |
| `ui/settings_setup.cpp:256` | MT-32 ROMs not found (click to close) |
| `ui/settings_setup.cpp:256` | MT-32 ROMs not found (click for how to get it working) |
| `ui/settings_setup.cpp:256` | MT-32 ROMs not found (click for how to get it working) |
| `ui/settings_setup.cpp:259` | MT-32 details |
| `ui/settings_setup.cpp:263` | The MT-32 was a Roland synthesizer of 1987; Darklands' music and battle sounds were written for it (both are notes played on it), and every other choice here is a lesser version. Darklands+ has it built in (Munt's imitation of it) and only needs two files copied from a real one's memory (its ROM files), which belong to Roland and can't be included. If you have used Munt or DOSBox with an MT-32 you already have them. Until they are found, the Sound Blaster plays. |
| `ui/settings_setup.cpp:266` | Where to find them... |
| `ui/settings_setup.cpp:273` | Look again##mt32 |
| `ui/settings_setup.cpp:274` | Darklands+ finds them by their contents, whatever their names: in that folder, in the game's folder and its "roms" folder, and where Munt and DOSBox keep them. |
| `ui/settings_setup.cpp:283` | Both ROM pairs are here. They sound much the same; a few battle sounds come out differently on the CM-32L (Darklands was written for the MT-32). |
| `ui/settings_setup.cpp:289` | The MT-32's display |
| `ui/settings_setup.cpp:289` | its little screen at the top right, when the game puts a message on it. |
| `ui/settings_setup.cpp:298` | midiMIDIThe music and battle sounds sent out of Darklands+ as MIDI: for a real MT-32 or CM-32L connected to the computer, or Munt (an MT-32 imitation) installed on its own. An ordinary synthesizer, such as the one built into Windows, plays the wrong instruments.midi |
| `ui/settings_setup.cpp:303` | No MIDI outputs (connections to a synthesizer) on this computer. |
| `ui/settings_setup.cpp:306` | the system's default |
| `ui/settings_setup.cpp:313` | For history's sake |
| `ui/settings_setup.cpp:318` | A change is heard from the next battle, or the next start. |
| `ui/settings_setup.cpp:331` | Every piece of the game's music, played through the device chosen above. Click a piece to hear it. |
| `ui/settings_setup.cpp:332` | Every piece of the game's music, played through the device chosen above: it needs a game under way, outside a battle. |
| `ui/settings_setup.cpp:357` | finding its length (silent, a few seconds) |
| `ui/settings_setup.cpp:358` | , then again |
| `ui/settings_setup.cpp:359` | no piece playing |
| `ui/settings_setup.cpp:368` | (a piece without a known place) |
| `ui/settings_setup.cpp:385` | Custom sound packs |
| `ui/settings_setup.cpp:386` | Recordings that replace the synthesizer's music or battle sounds. A battle sounds pack comes with Darklands+ as a mod (F12 > Mods); no music pack does. The previews above play them when ticked. |
| `ui/settings_setup.cpp:389` | Music from a music pack (recordings in a "music" folder) |
| `ui/settings_setup.cpp:395` | No music pack found: a mod's music folder, or %s%smusic, with a recording for each piece named by its number (10.ogg, "11 market.ogg"). |
| `ui/settings_setup.cpp:397` | The game's music now: piece %d%s%s%s, %s (silent while Settings is open). |
| `ui/settings_setup.cpp:397` | from the pack |
| `ui/settings_setup.cpp:397` | by the synthesizer |
| `ui/settings_setup.cpp:399` | A recording replaces a piece when its file name starts with the number (up to four for one number, played in turn: "27 a.ogg", "27 b.ogg" ...). Pieces that loop in the game loop in the pack; while a piece of the pack is on, the synthesizer is silent. |
| `ui/settings_setup.cpp:405` |   %s and %d more, in turn |
| `ui/settings_setup.cpp:407` | Look again##music |
| `ui/settings_setup.cpp:413` | Ordinary hits make a sound |
| `ui/settings_setup.cpp:415` | Battle sounds from a sound pack (the "sounds" folder) |
| `ui/settings_setup.cpp:416` | A mod enabled in F12 > Mods gives %d battle sound%s: they play in place of the synthesizer's (switch the mod off there for the game's own). |
| `ui/settings_setup.cpp:417` | %d sound%s in %s%ssounds%s; the game's own sounds for the rest. |
| `ui/settings_setup.cpp:417` |  (played once this is ticked) |
| `ui/settings_setup.cpp:418` | Recorded blows, parries and cries in place of the synthesizer's: a pack in %s%ssounds, or the "Battle sounds" mod (F12 > Mods). |
| `ui/settings_setup.cpp:423` | Volume of the pack |
| `ui/settings_setup.cpp:425` | Look again##sfx |
| `ui/settings_setup.cpp:425` | %d sound%s found. |
| `ui/settings_setup.cpp:429` | File names for a sound pack |
| `ui/settings_setup.cpp:430` | %s.wav or .ogg: %s |
| `ui/settings_setup.cpp:431` | Several versions of one sound (parry1.wav, parry2.wav ...) are played in turn at random. |
| `ui/sheetview.cpp:170` | Light load: up to half of {Endurance} + {Strength}. No hindrance. Only equipped weapons, armor and shield count. |
| `ui/sheetview.cpp:171` | Normal load: up to {Endurance} + {Strength}. Melee blows: a little slower. {Agility} for dodging: two thirds, once past 5/8 of it. |
| `ui/sheetview.cpp:172` | Heavy load: up to 1 1/2 times {Endurance} + {Strength}. Melee blows: at the usual speed (an oversight in the original game). {Agility} for dodging: two thirds, then a third past 1 1/4 times. |
| `ui/sheetview.cpp:173` | Overloaded: more than 1 1/2 times {Endurance} + {Strength}. Melee blows: much slower. {Agility} for dodging: a third, then none past 1 7/8 times. |
| `ui/sheetview.cpp:218` | Choose portrait... |
| `ui/sheetview.cpp:239` | ; leaves the party in %s |
| `ui/sheetview.cpp:259` | Darklands+ ("The best member speaks for the party", F12 > Settings > Cards and towns): on cards, each test is made by the member best at it, and shops set prices by the best bargainer, whoever leads. The leader is still the one meant by "the leader" on a card (a mine's traps, a church's favor, an item handed over), and in battles and dungeons (when not paused) deals with doors, chests, locks and traps and leads the group's movement. |
| `ui/sheetview.cpp:262` | The leader speaks and acts for the party on the cards and bargains in the shops. |
| `ui/sheetview.cpp:263` | The party's leader.  |
| `ui/sheetview.cpp:263` | Click: make  |
| `ui/sheetview.cpp:263` |  the leader.  |
| `ui/sheetview.cpp:284` | very difficult to understand |
| `ui/sheetview.cpp:290` | a little slower |
| `ui/sheetview.cpp:290` | at the usual speed |
| `ui/sheetview.cpp:293` | %s: carrying %d, against {Endurance} + {Strength} %d. Only equipped weapons, armor and shield count.  Melee blows: %s. {Agility} for dodging: %d of %d. {Agility} for tests on cards (climbing, running, traps): %d of %d. Travel, walking and shooting: not slowed.  Light up to %d, normal up to %d, heavy up to %d, overloaded above. |
| `ui/sheetview.cpp:400` |  when equipped |
| `ui/sheetview.cpp:402` | ; this member's mount |
| `ui/sheetview.cpp:404` |  in the party's pack |
| `ui/sheetview.cpp:404` | ; in the party's pack |
| `ui/sheetview.cpp:405` | ; kept (not sold or dropped) |
| `ui/sheetview.cpp:406` | ; marked to sell (Sell spare gear sells it) |
| `ui/sheetview.cpp:411` | To give the lot, drag it onto a member at the left, or press their number (1 to 5); Shift: just one. |
| `ui/sheetview.cpp:411` | To give it, drag it onto a member at the left, or press their number (1 to 5). |
| `ui/sheetview.cpp:424` | Wielded, it takes {Divine Favor:%d} off every prayer of the one wielding it, to any saint (none below 5); wielding it asks {Virtue:%d}. |
| `ui/sheetview.cpp:425` | It takes {Divine Favor:%d} off every prayer of the one carrying it, to any saint (none below 5), if they have {Virtue:%d}. Of several relics, the best counts. |
| `ui/sheetview.cpp:429` | %s has {Virtue:%d}: too little, it does nothing for them. |
| `ui/sheetview.cpp:434` | Each member rides the best horse or mule they carry; the party travels mounted only when every member has one. |
| `ui/sheetview.cpp:435` |  A member without one is given the best spare one when the game needs it (setting out on the road, a chase). |
| `ui/sheetview.cpp:438` | For a member to ride it, drag it onto them, or press their number (1 to 5). |
| `ui/sheetview.cpp:439` | For another member to ride it, drag it onto them, or press their number (1 to 5). |
| `ui/sheetview.cpp:450` | : hit chance  |
| `ui/sheetview.cpp:454` | , dodge chance  |
| `ui/sheetview.cpp:456` |  on a typical foe |
| `ui/sheetview.cpp:461` | ; {Strength: |
| `ui/sheetview.cpp:464` | }, too little to wield it;  |
| `ui/sheetview.cpp:474` | 's weapon takes both hands: no shield with it.  |
| `ui/sheetview.cpp:477` | , with it: dodge chance  |
| `ui/sheetview.cpp:477` | % against a typical foe's blow ( |
| `ui/sheetview.cpp:478` | % without).  |
| `ui/sheetview.cpp:481` | Against a shot or throw,  |
| `ui/sheetview.cpp:481` | } counts twice too |
| `ui/sheetview.cpp:481` |  (the load lowers it). |
| `ui/sheetview.cpp:486` | Attack and defense hand to hand with  |
| `ui/sheetview.cpp:486` | these weapons |
| `ui/sheetview.cpp:497` | Point at an item to see it here; F11 shows what you can do. |
| `ui/sheetview.cpp:499` | Point at an item to see it here. Drag an item onto a member at the left to give it to them (Shift: just one of a stack). Click another member at the left to see their sheet; Esc or Close goes back. |
| `ui/sheetview.cpp:501` | Point at an attribute or a skill to see what it does and the whole party's values. Gold dot: the party's best at it; blue: raised by a saint for a while. |
| `ui/sheetview.cpp:502` | Point at an attribute or a skill to see what it does. Blue: raised by a saint for a while. |
| `ui/sheetview.cpp:506` | In effect now:  |
| `ui/sheetview.cpp:508` |  more (see "Blessings and potions" in the margin). |
| `ui/sheetview.cpp:581` | Carries nothing. |
| `ui/sheetview.cpp:617` | The party's pack |
| `ui/sheetview.cpp:640` | Click to show them. |
| `ui/sheetview.cpp:640` | Click to fold them away. |
| `ui/sheetview.cpp:652` | Split every potion of every member evenly among the members on their feet, as each potion's Split does. The odd ones stay with whoever holds them, where they can. |
| `ui/sheetview.cpp:719` | %s has {Virtue:%d}, less than the {Virtue:%d} this relic asks: %s |
| `ui/sheetview.cpp:720` | it cannot be wielded, and does nothing for their prayers. |
| `ui/sheetview.cpp:720` | it does nothing for their prayers. |
| `ui/sheetview.cpp:734` | Split this potion evenly among the members on their feet, every quality of it. The odd ones stay with whoever holds them, where they can. |
| `ui/sheetview.cpp:745` | Wielding it asks {Virtue:%d}. |
| `ui/sheetview.cpp:756` | Kept: never sold or dropped (Sell spare gear skips it). Click to stop keeping it. |
| `ui/sheetview.cpp:757` | Kept: never sold or dropped (Sell spare gear skips it). Click to mark it to sell instead. |
| `ui/sheetview.cpp:758` | Marked to sell: Sell spare gear in a shop sells it with the spare weapons and armor. Click to clear the mark. |
| `ui/sheetview.cpp:759` | Keep it: Darklands+ will not sell it (one by one or with Sell spare gear) or drop it until you click again. |
| `ui/sheetview.cpp:792` | ; hold Shift for one) |
| `ui/sheetview.cpp:793` | : the party's pack is everyone's already |
| `ui/sheetview.cpp:794` | : drop it on a member at the left (hold Shift: just one) |
| `ui/sheetview.cpp:794` | : drop it on a member at the left |
| `ui/sheetview.cpp:862` | : Virtue too low for this saint |
| `ui/sheetview.cpp:940` | Known by the party |
| `ui/sheetview.cpp:957` | Every saint in the game |
| `ui/sheetview.cpp:971` | Or what it raises: |
| `ui/sheetview.cpp:971` | Or what it raises: |
| `ui/sheetview.cpp:985` | %s: the %d saint%s whose help %s it, the most first%s |
| `ui/sheetview.cpp:985` | The town's opinion of the party (its reputation) |
| `ui/sheetview.cpp:986` | raises or heals |
| `ui/sheetview.cpp:986` |  (click again for all) |
| `ui/sheetview.cpp:1012` | No saint helps with that. |
| `ui/sheetview.cpp:1012` | Nobody in the party knows a saint that helps with that. (Every saint in the game shows the others too.) |
| `ui/sheetview.cpp:1052` | This saint asks a {Virtue} of %d of the one who prays%s. Each member's {Virtue}: %s |
| `ui/sheetview.cpp:1053` | , more than anyone who knows it has |
| `ui/sheetview.cpp:1053` | , more than anyone in the party has |
| `ui/sheetview.cpp:1079` | No library the party has been to teaches this saint. |
| `ui/sheetview.cpp:1081` | Taught in the library of  |
| `ui/sheetview.cpp:1104` | Nobody in the party knows this saint. |
| `ui/sheetview.cpp:1113` | Asks a {%s} of %d%s. |
| `ui/sheetview.cpp:1113` | Asks a {%s} of %d: too low for %s to call on this saint. |
| `ui/sheetview.cpp:1114` | , more than anyone in the party has |
| `ui/sheetview.cpp:1129` | {~Virtue:%d} too low (it asks %d) |
| `ui/sheetview.cpp:1129` | This saint asks a {Virtue} of %d: no prayer is heard below it. |
| `ui/sheetview.cpp:1131` | {Divine Favor:%d} needed to be heard for certain |
| `ui/sheetview.cpp:1132` | The least Divine Favor that gives the best chance of being heard (of the %d they have): more is spent for nothing. The prayer screen sets the favor. |
| `ui/sheetview.cpp:1135` | All their Divine Favor gives this chance; to be heard for certain takes {Divine Favor:%d}. The prayer screen sets the favor. |
| `ui/sheetview.cpp:1136` | All their Divine Favor gives this chance. The prayer screen sets the favor. |
| `ui/sheetview.cpp:1138` | {Divine Favor:%d} needed at least, has %d |
| `ui/sheetview.cpp:1139` | This saint hears no prayer of less than %d Divine Favor. |
| `ui/sheetview.cpp:1143` |  With the %s, it costs them {Divine Favor:%d} less (counted here). |
| `ui/sheetview.cpp:1148` | Call on this saint now: the prayer screen, where you choose how much Divine Favor to spend. |
| `ui/sheetview.cpp:1155` | Differs from the description:  |
| `ui/sheetview.cpp:1204` | Every formula in the game |
| `ui/sheetview.cpp:1234` | Nobody in the party knows a formula. Every formula in the game shows them all, their ingredients and where they are sold. |
| `ui/sheetview.cpp:1279` | nobody knows it - sold here |
| `ui/sheetview.cpp:1279` | nobody knows it |
| `ui/sheetview.cpp:1299` | The party's ingredients |
| `ui/sheetview.cpp:1335` | Mystic number %d, %s. |
| `ui/sheetview.cpp:1335` | risk unknown |
| `ui/sheetview.cpp:1338` | The mystic number: the higher, the harder the formula is to brew (set against the alchemist's {Alchemy} and {Intelligence}). The risk: how badly a failed brew can go wrong. |
| `ui/sheetview.cpp:1343` | Enough ingredients to make %d potion%s. |
| `ui/sheetview.cpp:1344` | The party lacks an ingredient: brewing must wait. |
| `ui/sheetview.cpp:1344` | The party lacks an ingredient. |
| `ui/sheetview.cpp:1346` | Chance of brewing one batch |
| `ui/sheetview.cpp:1356` | Nobody in the party knows it. |
| `ui/sheetview.cpp:1359` | No alchemist sells it: it is traded for or found. |
| `ui/sheetview.cpp:1360` | No alchemist the party has been to sells it. |
| `ui/sheetview.cpp:1365` | Sold by the alchemist of  |
| `ui/skillicons.cpp:472` | Missile Device |
| `ui/skillicons.cpp:472` | Missile Weapons |
| `ui/skillicons.cpp:473` | Speak Common |
| `ui/skillicons.cpp:475` | Read & Write |
| `ui/skillicons.cpp:476` | Edged Weapon |
| `ui/skillicons.cpp:476` | Impact Weapon |
| `ui/skillicons.cpp:476` | Thrown Weapon |
| `ui/skillicons.cpp:611` | Frames and clock |
| `ui/skillicons.cpp:615` | Cards and towns |
| `ui/skillicons.cpp:620` | The party and its items |
| `ui/skillicons.cpp:636` | Fixes for bugs of the original |
| `ui/teachersui.cpp:75` |  for the party |
| `ui/teachersui.cpp:86` | nobody: the party's best is  |
| `ui/teachersui.cpp:87` | nobody: all at  |
| `ui/teachersui.cpp:99` | Missile Devices |
| `ui/teachersui.cpp:100` | Speak Common |
| `ui/teachersui.cpp:100` | Read & Write |
| `ui/teachersui.cpp:116` | Teaches: nothing that can be learned.  |
| `ui/teachersui.cpp:126` |  per student per day.  |
| `ui/teachersui.cpp:130` | Lessons go up to %d, the teacher's own ability, and no further.  |
| `ui/teachersui.cpp:132` | The teacher's own ability is %d, but lessons go past it: students can reach 99, as in the original game.  |
| `ui/teachersui.cpp:134` | Each day of lessons: %s %d%% chance of +1 to the skill (about one point every %d day%s).  |
| `ui/teachersui.cpp:137` |  How to hire:  |
| `ui/teachersui.cpp:137` |  The teacher then stays in town for a week; at the inn, set a member to "Train or study". |
| `ui/teachersui.cpp:138` |  Who they accept:  |
| `ui/teachersui.cpp:139` |  Right now:  |
| `ui/teachersui.cpp:151` | {%s} (until %d %s) |
| `ui/tipplace.cpp:127` | tooltip over ... |
| `ui/tipplace.cpp:145` | what it describes |
| `ui/tips.cpp:42` | Stairs and ladders now work differently in a fight: instead of one member going through at a time, the whole  |
| `ui/tips.cpp:42` | party comes along, wherever they stand on the floor, the knocked-out carried. A party split across floors caused  |
| `ui/tips.cpp:42` | many bugs in the original game (16 known ones), and keeping it together was the cleanest fix.  If anything goes wrong on stairs or after a change of floor (someone left behind,  |
| `ui/tips.cpp:42` | walking through a wall, a fight that will not end), please make a report: F12 > About > Report a problem, and say what you were doing. |
| `ui/tips.cpp:68` | Never show again (this will nag you %d more time%s) |
| `ui/tips.cpp:69` | Never show again |
| `ui/tips.cpp:135` | Battles, with Improved combat |
| `ui/tips.cpp:136` | Your people fight on between orders |
| `ui/tips.cpp:137` | A member with a bow, crossbow, gun or thrown weapon keeps shooting; when the target falls, at the nearest enemy in sight. |
| `ui/tips.cpp:138` | With no clear line (a wall, a tree or a friend in the way), a shooter steps a few paces aside to find one. |
| `ui/tips.cpp:139` | Shooters draw a melee weapon once an enemy is close, when nothing is left to shoot, or to help a friend nearby who is set upon or badly hurt. |
| `ui/tips.cpp:140` | A member whose enemy falls turns on another close by; one with no orders joins a fight beside it, unless told to hold. |
| `ui/tips.cpp:142` | F11 on a keyboard lists the keys. |
| `ui/tips.cpp:143` | Space pauses and resumes. Orders can be given while paused. |
| `ui/tips.cpp:145` | Click a member, then an enemy, a spot or a menu choice; Enter gives the order. |
| `ui/tips.cpp:146` | A click on an enemy lets your member choose the attack: a Vulnerable one, aimed at the gaps, when only that gets through the enemy's armor; else a standard one. An attack you pick from the orders yourself (Std Attack, Vulnerable, Berserk, Parry) is kept. |
| `ui/tips.cpp:147` | F11 lists every key |
| `ui/tips.cpp:148` | ; Tab, the level map |
| `ui/tips.cpp:152` | Std Attack: blows and guard in balance. |
| `ui/tips.cpp:153` | Vulnerable: slow blows aimed at the gaps in the armor; they pierce more (1 to 4 more penetration), but come far less often and land a little less. For armor the weapon cannot get through. |
| `ui/tips.cpp:154` | Berserk: quick, sure blows, without thought of defense. To finish a foe fast. |
| `ui/tips.cpp:155` | Parry: mostly defends; hard to hit, striking back slower and less surely. To hold a foe off while help comes, or to spare a wounded member. |
| `ui/tips.cpp:157` | Improved combat can be switched off in F12 > Settings > Battles. |
| `ui/tips.cpp:159` |   To battle   |
| `ui/tips.cpp:168` | the repetitiveness of some encounters |
| `ui/tips.cpp:173` | New encounters |
| `ui/tips.cpp:174` | A frequent complaint about Darklands, in reviews and among players, is that its random encounters soon repeat. |
| `ui/tips.cpp:176` | Darklands+ comes with a mod of 160 new ones in the spirit of the original: 90 in the wild, 18 on the river boats, 34 in the towns' streets and 18 in camp. They come up among the game's own; a small seal in the corner of the card marks a new one. |
| `ui/tips.cpp:179` |   Play with them   |
| `ui/tips.cpp:179` |   Turn them on   |
| `ui/tips.cpp:181` |   Turn them off   |
| `ui/tips.cpp:181` |   Leave them off   |
| `ui/tips.cpp:183` | Change it at any time: F12 > Mods. |
| `ui/tips.cpp:195` | In Darklands+ %s |
| `ui/tips.cpp:199` |   Understood   |
| `ui/titleview.cpp:27` | saved today at %d:%02d |
| `ui/titleview.cpp:28` | saved yesterday at %d:%02d |
| `ui/titleview.cpp:29` | saved %d %s %d |
| `ui/titleview.cpp:78` | Medieval Germany, the fifteenth century |
| `ui/titleview.cpp:93` | %d saved game%s to choose from (The Story Continues) |
| `ui/titleview.cpp:94` | Load a saved game |
| `ui/titleview.cpp:95` | Load a saved game |
| `ui/titleview.cpp:95` | No saved games yet |
| `ui/titleview.cpp:96` | Create a New World: up to four characters of your own |
| `ui/titleview.cpp:97` | Start at once with four ready-made characters |
| `ui/titleview.cpp:98` | Darklands+ settings and mods (F12) |
| `ui/titleview.cpp:99` | Back to the desktop |
| `ui/titleview.cpp:116` | Enter continues;  L load,  N new party,  Q Quickstart |
| `ui/titleview.cpp:116` | L load,  N new party,  Q Quickstart |
| `ui/titleview.cpp:116` | Enter or N: a new party;  Q Quickstart |
| `ui/titleview.cpp:119` | Darklands+ %s (build %s) |
| `ui/titleview.cpp:119` | Darklands+ build %s%s |
| `ui/townicons.cpp:229` | von der Lilie |
| `ui/travel.cpp:112` | Keep the campfire shown. |
| `ui/travel.cpp:112` | Hide the campfire under the clock (point at the clock to see it again). |
| `ui/travel.cpp:115` | Stop to camp at 20:00: off. |
| `ui/travel.cpp:116` | At 20:00 the party stops and makes camp when someone is short of {Strength}, or of more {Divine Favor} than a night brings back ({Endurance} comes back on the road by itself). |
| `ui/travel.cpp:117` | At 20:00 the party stops and makes camp every night (to brew potions on the road, say). |
| `ui/travel.cpp:118` | Click: stop at 20:00 when someone needs rest. |
| `ui/travel.cpp:118` | Click: stop at 20:00 every night. |
| `ui/travel.cpp:122` | A day in camp or at an inn lasts until 5:00: from 20:00 that is a night of 9 hours, from 21:00 it is 5:00 the day after (32 hours). |
| `ui/travel.cpp:141` | Stop to camp at 20:00: off |
| `ui/travel.cpp:141` | Stop to camp at 20:00: when someone needs rest |
| `ui/travel.cpp:141` | Stop to camp at 20:00: every night |
| `ui/ui.cpp:89` |              |
| `ui/ui.cpp:102` | EB Garamond (book face) |
| `ui/ui.cpp:102` | Alegreya (calligraphic) |
| `ui/ui.cpp:102` | IM Fell English (old print) |
| `ui/ui.cpp:103` | Atkinson Hyperlegible (easiest to read) |
| `ui/ui.cpp:103` | MedievalSharp (medieval hand) |
| `ui/ui.cpp:103` | Fraktur (blackletter, for the brave) |
| `ui/ui.cpp:104` | Grenze Gotisch (gothic, still readable) |
| `ui/ui.cpp:104` | Comic Sans (we are so sorry) |
| `ui/ui.cpp:229` | Comic Neue (a Comic Sans look-alike, we are so sorry) |
| `ui/ui.cpp:244` | don't remind me |
| `ui/ui.cpp:264` | Darklands stopped because of an error. Your saves are safe: Load is in the Game menu (right-click). F12 > About > Report a problem makes a report of it. |
| `ui/ui.cpp:265` | The party's journey has ended. Load a saved game to continue: Load in the Game menu (right-click). |
| `ui/ui.cpp:309` | The world map can only be opened from the overland view or a card, not in a battle. |
| `ui/ui.cpp:310` | The world map can only be opened from the overland view or a card: close this screen first. |
| `ui/ui.cpp:311` | The world map can only be opened from the overland view or a card, once a game is under way. |
| `ui/ui.cpp:458` | How Darklands works |
| `ui/ui.cpp:470` | A deep editor, for fixing and modding: |
| `ui/ui.cpp:472` | it changes the saved game's own data directly, as the community's save editors do (to repair a character hit by an old bug, to cheat, or to make a mod). Nothing here is needed to play. |
| `ui/ui.cpp:476` | Items (for a mod) |
| `ui/ui.cpp:528` | Darklands+: the potions and the alchemical ingredients |
| `ui/ui.cpp:530` | Potions, grades 1, 2 and 3 (the gold dots on the neck) |
| `ui/ui.cpp:654` | Reconstructed Content |
| `ui/ui.cpp:658` | Reconstructed Content |
| `ui/ui.cpp:680` |              |
| `ui/ui.cpp:799` | an index past the vertices |
| `ui/ui.cpp:799` | not a number |
| `ui/ui.cpp:799` | far past the window |
| `ui/ui.cpp:832` | Darklands+ is preparing the game from your own DARKLAND.EXE. This happens only once and takes a minute or two. |
| `ui/ui.cpp:838` | Nothing from the game is included in the Darklands+ download; it is built here from your own copy. |
| `ui/ui_windows.cpp:75` | Darklands+ is made by Yassine Meskhout. |
| `ui/ui_windows.cpp:76` | Darklands (c) 1992 MicroProse. This is the original game, rebuilt to run directly on today's computers, with the game files of your own copy. F12 > Settings has the Full Original preset, the game as it played, and switches for most of what Darklands+ adds. |
| `ui/ui_windows.cpp:79` | F11: the keys for the current screen.  F12: this window (the game waits while it is open).  Alt+Enter: full screen.  Ctrl+F12: screenshot.  Ctrl+S: quick save.  F9 or Ctrl+L: quick load.  M: world map.  G: go to (in cities). |
| `ui/ui_windows.cpp:83` | saved games, and every other file the game writes: %s (Darklands+ cannot write to the game folder; the saved games in its SAVES folder can still be loaded) |
| `ui/ui_windows.cpp:85` | saved games: the SAVES folder of the game folder, as in the original |
| `ui/ui_windows.cpp:88` | the game: %s |
| `ui/ui_windows.cpp:89` | settings: darklands_port.ini in %s |
| `ui/ui_windows.cpp:89` | the game folder |
| `ui/ui_windows.cpp:91` | mods, replacement art and sounds: the mods, art and sounds folders in %s |
| `ui/ui_windows.cpp:91` | the game folder |
| `ui/ui_windows.cpp:92` | screenshots (Ctrl+F12, the window as you see it): the screenshots folder in %s |
| `ui/ui_windows.cpp:92` | the game folder |
| `ui/ui_windows.cpp:93` | the session log: darklands_port.log (Windows) in %s; Report a problem below puts it in a zip with what else a report needs |
| `ui/ui_windows.cpp:93` | the game folder |
| `ui/ui_windows.cpp:95` | the game's program, made from your DARKLAND.EXE on the first start: %s (delete it to have it made again) |
| `ui/ui_windows.cpp:103` | Report a problem |
| `ui/ui_windows.cpp:106` | Dear ImGui (MIT license); Nuked OPL3, the Sound Blaster FM synthesis (LGPL 2.1); Munt's libmt32emu, the Roland MT-32 (LGPL 2.1); stb_image, stb_image_write, stb_vorbis (public domain); SDL2 and Mark Adler's blast (zlib license); fonts EB Garamond, Alegreya, Atkinson Hyperlegible, IM Fell English, MedievalSharp, UnifrakturMaguntia, Grenze Gotisch and Comic Neue (SIL Open Font License 1.1). |
| `ui/ui_windows.cpp:109` | Darklands was designed by Arnold Hendrick and made by MicroProse; everything here stands on their game. |
| `ui/ui_windows.cpp:110` | With thanks to the Darklands community: vvendigo's tools, Merle's and Joel "Quadko" McIntyre's documentation of the file formats, the Darklands Companion, Arkana Mechanika (Darklands Restoration) for its register of the original's bugs, and woodk123 for fixes. |
| `ui/ui_windows.cpp:126` | Welcome to Darklands+ |
| `ui/ui_windows.cpp:129` | This is Darklands (MicroProse, 1992), rebuilt to run directly on today's computers, with the game files of your own copy. Windows does not let programs write to the game folder where it is installed, so your saved games go to %s (the ones already in the game folder can be loaded as always). |
| `ui/ui_windows.cpp:133` | This is Darklands (MicroProse, 1992), rebuilt to run directly on today's computers, with the game files of your own copy. Your saved games stay in the game folder as always. |
| `ui/ui_windows.cpp:136` | Darklands+ adds what players have long wished for: crisp text, chances on the cards, a character sheet for the whole party, journals, a world map, a battle log, quick saves and fixes for old bugs. Choose how much of it below; most of it can also be switched on or off one by one. |
| `ui/ui_windows.cpp:141` | How would you like to play? |
| `ui/ui_windows.cpp:146` |  (recommended) |
| `ui/ui_windows.cpp:157` | one save, kept by the game itself as you go; no loading back. For your next new game, with any of the three. |
| `ui/ui_windows.cpp:161` | Saved games stay compatible with the original game whichever you choose. |
| `ui/ui_windows.cpp:162` | Change it at any time, or turn single features on or off: {START} > Settings. {LSTICK} moves the pointer, {A} clicks. |
| `ui/ui_windows.cpp:163` | Change it at any time, or turn single features on or off: F12 > Settings. |
| `ui/ui_windows.cpp:169` | F12: the Darklands+ window (the game waits while it is open) |
| `ui/ui_windows.cpp:170` | F11: the keys and clicks for the current screen, including the game's hidden ones |
| `ui/ui_windows.cpp:171` | Click a party member on the left (in a battle, right-click: a click there selects them for orders): their character sheet, with the whole party's saints and formulae |
| `ui/ui_windows.cpp:172` | M: the world map, to find a place and travel there |
| `ui/ui_windows.cpp:173` | Right-click: the game's menu bar (save, load, orders in battle) |
| `ui/ui_windows.cpp:174` | Alt+Enter: full screen   Ctrl+S: quick save   F9: quick load |
| `ui/ui_windows.cpp:192` | Darklands sounds best on a Roland MT-32 |
| `ui/ui_windows.cpp:193` | Darklands was written for the Roland MT-32, a synthesizer of 1987 (or its sibling the LAPC-I, a card inside the computer). Everything the game plays goes through it as notes, the battle sounds too. The game first loads instruments of its own into it, so the music comes out as composed, with flutes, strings and horns, and the battles sound like swords and shields... sort of: each blow is still a synthesizer playing a note. |
| `ui/ui_windows.cpp:197` | Every other sound setting is a stand-in. The Sound Blaster, the usual sound card of the time, plays simpler versions of the music and rougher imitations of the battle sounds; an ordinary synthesizer, such as the one built into Windows, plays the wrong instruments altogether. |
| `ui/ui_windows.cpp:201` | Darklands+ has an MT-32 built in (Munt's imitation of it). It only needs two files copied from a real one's memory, its ROM files: control and PCM, of an MT-32 or of the later CM-32L (either works and they sound much the same; with both, the MT-32 plays unless you choose the CM-32L in F12 > Settings > Sound). They are usually named MT32_CONTROL.ROM and MT32_PCM.ROM (CM32L_CONTROL.ROM and CM32L_PCM.ROM for a CM-32L); any names do, Darklands+ knows them by what is in them. They belong to Roland, so they cannot come with this download. If you play other games with Munt or DOSBox and an MT-32, you have them already: show Darklands+ the folder. |
| `ui/ui_windows.cpp:215` | Choose the folder with the ROM files... |
| `ui/ui_windows.cpp:217` | The folder with the MT-32 or CM-32L ROM files (control and PCM): |
| `ui/ui_windows.cpp:219` | No MT-32 or CM-32L ROM files in that folder. |
| `ui/ui_windows.cpp:227` | No ROM files found there yet. |
| `ui/ui_windows.cpp:229` | Darklands+ also looks in Munt's ROM folder, DOSBox Staging's mt32-roms folder, and a "roms" folder in the Darklands+ folder or the game folder. |
| `ui/ui_windows.cpp:234` | Restart with the MT-32 |
| `ui/ui_windows.cpp:240` | F12 > Settings > Sound has all of this too. |
| `ui/ui_windows.cpp:256` | Keys and clicks (F11) |
| `ui/ui_windows.cpp:269` | Now: loading a game |
| `ui/ui_windows.cpp:269` | Now: saving the game |
| `ui/ui_windows.cpp:270` | Double-click a save |
| `ui/ui_windows.cpp:270` | load it (or click it, then Load) |
| `ui/ui_windows.cpp:270` | Up, Down, Enter |
| `ui/ui_windows.cpp:270` | choose a save, load it |
| `ui/ui_windows.cpp:271` | a name for the save (22 characters at most; Backspace deletes one) |
| `ui/ui_windows.cpp:271` | Enter or Save |
| `ui/ui_windows.cpp:272` | Esc or Cancel |
| `ui/ui_windows.cpp:272` | back to the game as it was |
| `ui/ui_windows.cpp:274` | Now: a stay at the inn |
| `ui/ui_windows.cpp:275` | A member, or 1 ... 5 |
| `ui/ui_windows.cpp:275` | choose the member whose day you are planning |
| `ui/ui_windows.cpp:276` | J R P A E G T |
| `ui/ui_windows.cpp:276` | Regain Endurance (Just Relax), Regain Strength, Pray, Alchemy work, Earn a little money, Guard the camp, Train or study (the original's keys) |
| `ui/ui_windows.cpp:277` | one day passes; A week: seven days; Until rested: members short of Strength who only relax switch to Regain Strength, then days pass until nobody is regaining Strength or praying |
| `ui/ui_windows.cpp:278` | L, Esc or Leave |
| `ui/ui_windows.cpp:281` | Click an option |
| `ui/ui_windows.cpp:281` | or press its number, 1 to 9 |
| `ui/ui_windows.cpp:282` | Hold Shift over an option |
| `ui/ui_windows.cpp:282` | the chance of success as the original game shows it (Darklands+'s badges show every option's chance) |
| `ui/ui_windows.cpp:283` | go to a place in this city (Darklands+) |
| `ui/ui_windows.cpp:284` | the world map (Darklands+) |
| `ui/ui_windows.cpp:285` | (in the right margin) what this town has that most towns lack, and its notable shops: point at one to see what it offers |
| `ui/ui_windows.cpp:287` | Now: the overland view |
| `ui/ui_windows.cpp:288` | walk towards that spot |
| `ui/ui_windows.cpp:289` | travel there along the roads (Darklands+; any key or click stops) |
| `ui/ui_windows.cpp:290` | the world map (Darklands+): find a place, double-click to travel there |
| `ui/ui_windows.cpp:291` | Point at a quest's icon |
| `ui/ui_windows.cpp:291` | the quest that leads there (a portcullis or a pillory beside a town: the town bars the party, or its watch wants the party) |
| `ui/ui_windows.cpp:292` | A quest in the left margin |
| `ui/ui_windows.cpp:292` | click to open it, then Travel there |
| `ui/ui_windows.cpp:293` | (in the right margin, near a town) what that town has that most towns lack, and its notable shops (point at one to see what it offers) |
| `ui/ui_windows.cpp:295` | Now: a battle |
| `ui/ui_windows.cpp:296` | pause / resume; orders can be given while paused |
| `ui/ui_windows.cpp:298` | Click a member |
| `ui/ui_windows.cpp:298` | then click an enemy (attack) or a spot (walk there): that click gives the order |
| `ui/ui_windows.cpp:299` | select a member; Esc: cancel the order being given |
| `ui/ui_windows.cpp:302` | The buttons at the foot of the field |
| `ui/ui_windows.cpp:302` | the selected member's orders, each in the same place for everyone, its key on it (an order not open to them dimmed); their potions and items to throw or use in a grid just above. For a member already fighting, an attack is given against that enemy at once. Fast forward and Resume stand at the top of the right margin |
| `ui/ui_windows.cpp:304` | Click a member |
| `ui/ui_windows.cpp:304` | then click an enemy, a spot or a menu choice; Enter gives the order |
| `ui/ui_windows.cpp:305` | Ctrl+click a member |
| `ui/ui_windows.cpp:305` | make that member the active one: the view follows them (scrolling at an edge stops it) |
| `ui/ui_windows.cpp:306` | Point at anyone |
| `ui/ui_windows.cpp:306` | who it is and how badly hurt |
| `ui/ui_windows.cpp:307` | a map of the level as far as the party has seen it; a click on its floor walks the party there (Darklands+) |
| `ui/ui_windows.cpp:308` | Click a shut door |
| `ui/ui_windows.cpp:308` | out of a fight: the party walks to it and opens it (Darklands+) |
| `ui/ui_windows.cpp:310` | The battle log |
| `ui/ui_windows.cpp:310` | every blow and wound: the left margin on a wide window, else the bottom right; F12 > Journal > Battle log keeps it all |
| `ui/ui_windows.cpp:312` | Now: the loot |
| `ui/ui_windows.cpp:313` | Take / Put back |
| `ui/ui_windows.cpp:313` | on the row under the pointer: the whole stack (1: just one) |
| `ui/ui_windows.cpp:314` | everything into the party's pack |
| `ui/ui_windows.cpp:314` | go to the member shown above the right list (each member's own); the rest into the party's pack |
| `ui/ui_windows.cpp:315` | Take all / Share out |
| `ui/ui_windows.cpp:315` | everything to the member shown / to whoever has some already, else whoever has the most room (A / S) |
| `ui/ui_windows.cpp:316` | Names above the right list, D |
| `ui/ui_windows.cpp:316` | switch to another member |
| `ui/ui_windows.cpp:317` | L, Esc or Leave |
| `ui/ui_windows.cpp:317` | leave (what is left stays behind) |
| `ui/ui_windows.cpp:319` | Now: the loot |
| `ui/ui_windows.cpp:320` | get the chosen item from the pile / put one back (the cursor's list) |
| `ui/ui_windows.cpp:321` | switch to the next member (the one who gets what you take) |
| `ui/ui_windows.cpp:322` | take the whole pile for the member shown |
| `ui/ui_windows.cpp:322` | share the pile out: each item to whoever has some already, else whoever has the most room |
| `ui/ui_windows.cpp:323` | leave (what is left stays behind) |
| `ui/ui_windows.cpp:326` | on the row under the pointer; with Shift: ten / the whole stack |
| `ui/ui_windows.cpp:327` | Names above your list |
| `ui/ui_windows.cpp:327` | whose items are listed (B: the next member); right-click a name: that member holds the purse |
| `ui/ui_windows.cpp:328` | Wheel, Up, Down |
| `ui/ui_windows.cpp:328` | scroll the list under the pointer |
| `ui/ui_windows.cpp:329` | L, Esc or Leave |
| `ui/ui_windows.cpp:332` | buy the merchant's chosen item / sell your chosen item (one at a time) |
| `ui/ui_windows.cpp:333` | buy ten of the merchant's chosen item (while the money lasts) |
| `ui/ui_windows.cpp:333` | sell the whole stack of your chosen item |
| `ui/ui_windows.cpp:334` | barter for the next member |
| `ui/ui_windows.cpp:337` | Now: the store room |
| `ui/ui_windows.cpp:338` | on the row under the pointer: the whole stack (1: just one) |
| `ui/ui_windows.cpp:339` | every item not equipped (with the party's pack, Darklands+: except kept items and potions) |
| `ui/ui_windows.cpp:340` | a potion taken goes to the member shown above the right list; the rest into the party's pack |
| `ui/ui_windows.cpp:341` | The store room |
| `ui/ui_windows.cpp:341` | the same at every inn (Darklands+; F12 > Settings > New screens) |
| `ui/ui_windows.cpp:342` | L, Esc or Leave |
| `ui/ui_windows.cpp:344` | Now: a character sheet |
| `ui/ui_windows.cpp:345` | Equip / Unequip / Drink / Keep / Drop |
| `ui/ui_windows.cpp:345` | on the row under the pointer on the Items page: with the shared pack (Darklands+) the spare items are in the party's pack, and Equip moves the item from the pack to this member and equips it (Drop with Shift: all of them) |
| `ui/ui_windows.cpp:346` | each member's own: drag one onto someone at the left to give it |
| `ui/ui_windows.cpp:347` | marks an item never to be sold or dropped (a small seal on its row) |
| `ui/ui_windows.cpp:348` | only equipped items count toward the load, as in the original |
| `ui/ui_windows.cpp:349` | Equip / Unequip / Drink / Give / Drop |
| `ui/ui_windows.cpp:349` | on the row under the pointer on the Items page (Give and Drop with Shift: the whole stack) |
| `ui/ui_windows.cpp:350` | Items, Skills, Saints, Formulae |
| `ui/ui_windows.cpp:350` | the pages at the top (Tab or Right: next page; Shift+Tab or Left: previous page) |
| `ui/ui_windows.cpp:351` | Choose Portrait |
| `ui/ui_windows.cpp:351` | pick a PNG or JPEG, drag or zoom to adjust its framing, then choose Use Portrait |
| `ui/ui_windows.cpp:352` | Party panel, F1 ... F5 |
| `ui/ui_windows.cpp:352` | another member's sheet; this member's picture, Esc or Close: back |
| `ui/ui_windows.cpp:353` | Ctrl+F1 ... Ctrl+F5 |
| `ui/ui_windows.cpp:353` | make member 1 ... 5 the leader (or Make leader) |
| `ui/ui_windows.cpp:354` | Wheel, Up, Down |
| `ui/ui_windows.cpp:354` | scroll the list |
| `ui/ui_windows.cpp:356` | Now: a character sheet |
| `ui/ui_windows.cpp:357` | Ctrl+F1 ... Ctrl+F5 |
| `ui/ui_windows.cpp:357` | make member 1 ... 5 the leader (or Make leader at the top) |
| `ui/ui_windows.cpp:358` | Up, Down, PgUp, PgDn |
| `ui/ui_windows.cpp:358` | move in a list (the mouse wheel too) |
| `ui/ui_windows.cpp:359` | in the equipment list: give the chosen item to member 1 ... 5 (with Shift: all of them) |
| `ui/ui_windows.cpp:360` | in the equipment list: ready or wear the chosen item |
| `ui/ui_windows.cpp:361` | in the equipment list: drop the chosen item (with Shift: all of them) |
| `ui/ui_windows.cpp:363` | Keys of the original game |
| `ui/ui_windows.cpp:364` | the menu bar: click an entry (or hold the button and release it on one); a click elsewhere or any key closes it; F10 with the keyboard |
| `ui/ui_windows.cpp:365` | Right mouse button |
| `ui/ui_windows.cpp:365` | the menu bar, while it is held: release it on an entry (F10 with the keyboard) |
| `ui/ui_windows.cpp:366` | Alt+S / Alt+L |
| `ui/ui_windows.cpp:366` | save / load, with a comment (the original's screens list nine saves) |
| `ui/ui_windows.cpp:367` | the marching order |
| `ui/ui_windows.cpp:368` | difficulty    Alt+M music    Alt+F sound effects |
| `ui/ui_windows.cpp:369` | messages about saints' changes on / off |
| `ui/ui_windows.cpp:371` | quit to the desktop |
| `ui/ui_windows.cpp:373` | the Darklands+ window (pauses the game) |
| `ui/ui_windows.cpp:374` | Ctrl+S / F9 or Ctrl+L |
| `ui/ui_windows.cpp:374` | quick save / quick load |
| `ui/ui_windows.cpp:375` | full screen    Ctrl+F12 screenshot |
| `ui/ui_windows.cpp:378` | The controller |
| `ui/ui_windows.cpp:384` | moves the pointer (slowly while the left trigger is held) |
| `ui/ui_windows.cpp:385` | the mouse wheel; pressed: Z (fast forward in a battle) |
| `ui/ui_windows.cpp:386` | click / right-click (the menu bar) |
| `ui/ui_windows.cpp:388` | the arrow keys |
| `ui/ui_windows.cpp:389` | Tab (the level map) / Space (pause) |
| `ui/ui_windows.cpp:390` | {START} {BACK} |
| `ui/ui_windows.cpp:390` | F12 (the Darklands+ window) / M (the world map) |
| `ui/ui_windows.cpp:391` | held: Ctrl (in the overland view: Ctrl+click travels there) |
| `ui/ui_windows.cpp:392` | pressed: F11 (this list) |
| `ui/ui_windows.cpp:394` | F11, Esc or a click closes this. |
| `ui/worldmap.cpp:79` | Unwelcome here |
| `ui/worldmap.cpp:79` | The watch on alert here |
| `ui/worldmap.cpp:79` | Wanted by the watch here |
| `ui/worldmap.cpp:96` | a university |
| `ui/worldmap.cpp:96` | an alchemist |
| `ui/worldmap.cpp:97` | docks (boats) |
| `ui/worldmap.cpp:98` | a swordsmith of 30q+ |
| `ui/worldmap.cpp:98` | Weapons 30q+ |
| `ui/worldmap.cpp:98` | an armorer of 30q+ |
| `ui/worldmap.cpp:98` | a bowyer of 30q+ |
| `ui/worldmap.cpp:99` | an artificer of 30q+ |
| `ui/worldmap.cpp:99` | Artificer 30q+ |
| `ui/worldmap.cpp:117` | everyone knows the swordsmiths of Nuremberg |
| `ui/worldmap.cpp:153` | Route planned: the party sets off once it is in the overland view. |
| `ui/worldmap.cpp:270` | Find quest givers###nearbywork |
| `ui/worldmap.cpp:274` | No quest givers known yet: visit a town to learn who gives quests there. |
| `ui/worldmap.cpp:276` | Nearest first, by land. Chances may change before you arrive. Hover the chance or status for details. |
| `ui/worldmap.cpp:296` | Show %s on the map |
| `ui/worldmap.cpp:298` | Land route unavailable |
| `ui/worldmap.cpp:327` | what it raises |
| `ui/worldmap.cpp:362` | Find teachers###teachers |
| `ui/worldmap.cpp:366` | No teachers known yet: the teachers of a town are known once the party has been there. |
| `ui/worldmap.cpp:382` | every skill again |
| `ui/worldmap.cpp:382` | only its teachers |
| `ui/worldmap.cpp:386` | Lit: someone would learn. Religion, Virtue, Stealth, Riding and the weapons each member learns for their own use (a weapon: their best of hand to hand, or of shooting); the other skills one member uses for the whole party, so only the party's best counts. Dim: nobody is below the teacher, or the teacher can't be had now (the last column says which). A click on a row shows the town; under the pointer, how to hire them. |
| `ui/worldmap.cpp:399` | Who would learn |
| `ui/worldmap.cpp:440` | no land route |
| `ui/worldmap.cpp:482` | Its saints, formulae and teachers: known once the party has been there. |
| `ui/worldmap.cpp:484` | The saints its library teaches: known once the party has been there. |
| `ui/worldmap.cpp:492` | Not visited yet |
| `ui/worldmap.cpp:504` | Quest markers |
| `ui/worldmap.cpp:504` | Boat routes between the towns' docks |
| `ui/worldmap.cpp:504` | Each place as an icon of its kind (else a dot) |
| `ui/worldmap.cpp:505` | The days of travel from the party to every town, under its name (off at first: it crowds the map) |
| `ui/worldmap.cpp:721` | Towns with ... |
| `ui/worldmap.cpp:810` | the marked spot |
| `ui/worldmap.cpp:827` | Click for what it offers, and to travel there |
| `ui/worldmap.cpp:863` | No route there from here |
| `ui/worldmap.cpp:864` | Travel there |
| `ui/worldmap.cpp:869` | Travel there |
| `ui/worldmap.cpp:872` | Leave town and travel there |
| `ui/worldmap.cpp:881` | No land route there from here. |
| `ui/worldmap.cpp:883` | To travel, be in the overland view or in a town's streets |
| `ui/worldmap.cpp:889` | Walk out of %s's gate and travel to %s? |
| `ui/worldmap.cpp:890` | The party walks through the streets to a gate and out; in the overland view the journey begins. |
| `ui/worldmap.cpp:891` | Leave and travel |
| `ui/worldmap.cpp:905` | Scroll for more |
| `ui/worldmap.cpp:923` | Boats leave here for these towns (not every day: the docks say which leave today). |
| `ui/worldmap.cpp:924` | Boats from these towns call here; none sail back to them from here. |
| `ui/worldmap.cpp:925` | Boats sail both ways between here and these towns (not every day: the docks say which leave today). |
| `ui/worldmap.cpp:949` | Its docks have no boats leaving (the original game has none either). |
| `ui/worldmap.cpp:953` | Its saints, formulae and teachers: known once the party has been there. |
| `ui/worldmap.cpp:954` | The saints its library teaches: known once the party has been there. |
| `ui/worldmap.cpp:967` | The wares noted here (%d shop%s) |
| `ui/worldmap.cpp:970` | Not visited yet |
| `ui/worldmap.cpp:982` | Scroll for more |
| `ui/worldmap.cpp:1028` | Collect your reward |
| `ui/worldmap.cpp:1028` | Robber knights |
| `ui/worldmap.cpp:1028` | Treasures to fetch |
| `ui/worldmap.cpp:1028` | Papers to get in a town |
| `ui/worldmap.cpp:1028` | City politics |
| `ui/worldmap.cpp:1028` | Cities at war |
| `ui/worldmap.cpp:1028` | The Wild Hunt |
| `ui/worldmap.cpp:1028` | Other quests |
| `ui/worldmap.cpp:1046` | %s (%d)###qg |
| `ui/worldmap.cpp:1052` | Sorted %s first: click for %s first. |
| `ui/worldmap.cpp:1052` | the soonest due |
| `ui/worldmap.cpp:1061` | No quests or rumors yet. |
| `ui/worldmap.cpp:1160` | cave near Köln |
| `ui/worldmap.cpp:1166` | and %d more: type more of the name to narrow the list |
| `ui/worldmap.cpp:1167` | No place of that name. |
| `ui/worldmap.cpp:1169` | Quest givers |
| `ui/worldmap.cpp:1186` | Alchemical ingredients |
| `ui/worldmap.cpp:1202` | Click one to circle those towns on the map. |
| `ui/worldmap.cpp:1214` |  the party has been to: |
| `ui/worldmap.cpp:1218` | ... and %d more (circled on the map) |
| `ui/worldmap.cpp:1219` | %s %dq##tl%d |
| `ui/worldmap.cpp:1229` | Show on the map |
| `ui/worldmap.cpp:1246` | shown (click to hide) |
| `ui/worldmap.cpp:1246` | hidden (click to show) |
| `ui/worldmap.cpp:1261` | Places: click a kind to show or hide it. |
| `ui/worldmap.cpp:1295` | The party: a click shows it on the map. |
| `ui/worldmap.cpp:1299` | Map of Greater Germany |
| `ui/worldmap.cpp:1305` | {LSTICK} moves the pointer, hold {A} to drag, {RSTICK} zooms. {BACK} or {Y} closes. |
| `ui/worldmap.cpp:1306` | Drag to move, wheel to zoom. M or Esc closes. |
| `ui/worldmap.cpp:1308` | Traveling to %s |
| `ui/worldmap.cpp:1371` | faded: leaves later this week |
| `ui/worldmap.cpp:1436` | Click to take the boat. |
| `ui/worldmap_draw.cpp:105` | ruined castle |
| `ui/worldmap_draw.cpp:107` | ruined village |
| `ui/worldmap_draw.cpp:108` | standing stone |
| `ui/worldmap_draw.cpp:108` | witches' meeting place |
| `ui/worldmap_draw.cpp:137` | Spring or lake |
| `ui/worldmap_draw.cpp:424` | Map of Greater Germany |
| `ui/worldmap_draw.cpp:589` | About %s of travel |

## The game side (mods/)

| Where | Text |
|---|---|
| `mods/aging.c:88` | The years take their toll |
| `mods/aging.c:89` | Beside each name, the age (the hourglass); then each attribute's maximum lowered: what it was, and what it is now. These losses are permanent, as with aging at character creation: from age 30, a little each month, and more as the years go by. (Aging during play is a Darklands+ switch: F12 > Settings > The party and its items.) |
| `mods/aging.c:125` | Aging in play is off: characters age only while they are made (F12 > Settings > The party and its items). |
| `mods/aging.c:129` |  Within a year: |
| `mods/alchemyview.c:232` | Choose a formula and at least one batch first. |
| `mods/alchemyview.c:234` | %s starts %d batch%s. |
| `mods/assist.c:475` | keys %d depth %d polled %u ms ago ee41 %d ee42 %d options %d |
| `mods/assist.c:508` | the town is hostile: the guards stop the party |
| `mods/assist.c:508` | on alert: the guards stop 2 in 5 |
| `mods/autopause.c:74` | Paused: enemies come out to fight |
| `mods/autopause.c:89` | Paused: %s has fallen |
| `mods/autopause.c:89` | Paused: %s is badly hurt |
| `mods/barterview.c:132` | Not bought: the purse holds too little. |
| `mods/barterview.c:132` | Not bought: %s has no room for another kind of item. |
| `mods/barterview.c:133` | Bought %d %s. |
| `mods/barterview.c:141` | The merchants of the Empire will not buy that. |
| `mods/barterview.c:142` | Not sold: it is marked Keep on the character sheet (unmark it there first). |
| `mods/barterview.c:156` | Not sold: this merchant pays nothing for it. |
| `mods/barterview.c:164` | The merchants of the Empire will not buy that. |
| `mods/barterview.c:165` | Not sold: it is marked Keep on the character sheet (unmark it there first). |
| `mods/barterview.c:181` | Not sold: this merchant pays nothing for it. |
| `mods/barterview.c:277` | Nothing sold: this merchant pays nothing for those items. |
| `mods/barterview.c:281` | Sold the spare gear (%d kind%s of items) for %s. |
| `mods/battleend.c:34` | Victory! The battle is won. |
| `mods/battleend.c:34` | The party has retreated. |
| `mods/battleend.c:35` | The party is beaten. |
| `mods/battleend.c:35` | The party has surrendered. |
| `mods/battleend.c:36` | The whole party has fallen. |
| `mods/battleend.c:36` | The party has left the field. |
| `mods/battleend.c:45` | Victory! No skill changes. |
| `mods/battlerules.c:353` | who is within reach of whom |
| `mods/builtin.c:129` | Faster overland travel |
| `mods/builtin.c:129` | Overland travel takes a third of the time. |
| `mods/builtin.c:130` | Half-price inns |
| `mods/builtin.c:130` | Lodging costs half as much. |
| `mods/builtin.c:131` | Quick learning |
| `mods/builtin.c:131` | Skills improve about twice as often through use, on cards and in battles (slow ones such as Streetwise and Latin too). |
| `mods/builtin.c:132` | Double damage against enemies |
| `mods/builtin.c:132` | Every hit on an enemy does double damage. Hits on the party are unchanged. |
| `mods/builtin.c:133` | Strong Quickstart party |
| `mods/builtin.c:133` | The four members of the Quickstart party start with 60 in every attribute and 75 in every skill. |
| `mods/builtin.c:134` | A party made with Create a New World starts with 5000 florins instead of 200. |
| `mods/cachefile.c:52` | the store file is incomplete |
| `mods/cachefile.c:54` | the store offset table is incomplete |
| `mods/cachefile.c:67` | the file already holds 98 stores |
| `mods/cachefile.c:69` | this inn has no valid store handle |
| `mods/cachefile.c:71` | the stores to combine are invalid |
| `mods/cachefile.c:90` | the store file has no room for another item |
| `mods/cachefile.c:123` | the inn has no location |
| `mods/cachefile.c:125` | the store exceeds its 100-entry working table |
| `mods/cachefile.c:127` | there is not enough memory |
| `mods/cachefile.c:133` | the store file could not be read |
| `mods/cachefile.c:146` | the store file could not be written |
| `mods/cachefile.c:150` | %d store room%s could not be read (spoilt by an earlier save) and %s now empty. |
| `mods/cachefile.c:160` | The items stay where they were because %s. |
| `mods/cacheview.c:115` | %d %s to %s (to give it to another member, drag it from the character sheet onto them in the party panel). |
| `mods/cacheview.c:116` | %d %s into the party's pack. |
| `mods/cacheview.c:117` | No room: every member already carries 64 kinds of items. |
| `mods/cacheview.c:119` | %s takes %d %s. |
| `mods/cacheview.c:120` | %s has no room for another kind of item (64 at most). |
| `mods/cacheview.c:145` | %s stores %d %s. |
| `mods/cacheview.c:146` | The %s stays with %s. |
| `mods/cacheview.c:171` | %d %s stored. |
| `mods/cacheview.c:172` | The store room is full: the %s stays in the party's pack. |
| `mods/cacheview.c:189` | Stored %d item%s (%d kind%s); potions%s and equipped items are not stored. |
| `mods/cacheview.c:189` | , items marked Keep |
| `mods/cacheview.c:190` | Nothing to store: the party's pack holds only items marked Keep. |
| `mods/cacheview.c:190` | Nothing to store: the party's pack is empty. |
| `mods/cacheview.c:201` | %s stores %d item%s (%d kind%s); equipped items stay with them. |
| `mods/cacheview.c:202` | Nothing to store: everything %s carries is equipped. |
| `mods/cardview.c:126` | You gather around the comfortable fire at the |
| `mods/cardview.c:401` | \x81<name>\xff  |
| `mods/cardview.c:483` | Buffer dealloc error |
| `mods/checks.c:67` | the menu bar's title %d is now "%s" (memory written past a buffer?) |
| `mods/checks.c:92` | the party's size is %d |
| `mods/checks.c:98` | member %d has %d items |
| `mods/checks.c:100` | the party's money is below 0 (%d %d %d) |
| `mods/checks.c:102` | the current place is %d |
| `mods/checks.c:127` | the game's record of item %d (at %04x:%04x) is not DARKLAND.LST's (in a battle: %d): freed memory read? |
| `mods/checks.c:136` | the game's record of place %d (at %04x:%04x) is no place (in a battle: %d): freed memory read? |
| `mods/checks.c:162` | member %d's load is %d, but the things equipped weigh %d |
| `mods/checks.c:165` | member %d's %s is %d, above its maximum %d and its running boosts %d: a boost's end lost |
| `mods/checks.c:174` | %d of the game's %d notes in use |
| `mods/checks.c:193` | the date went backwards (%ld to %ld) without a load |
| `mods/checks.c:204` | 12 steps on the map in a row each brought an encounter (one held waiting?) |
| `mods/cutcards.c:69` | name     The hospice  |
| `mods/cutcards.c:69` | card     $CityH00  |
| `mods/cutcards.c:69` | picture  XDAMONK  |
| `mods/cutcards.c:69` | terrain  any  |
| `mods/cutcards.c:69` | vars     cost, wage  |
| `mods/cutcards.c:69` | chosen   bestskill(Healing)  |
| `mods/cutcards.c:69` | do       set cost = max(12, wounds(End) * 2 + wounds(Str) * 8); money2 cost; money1 240  |
| `mods/cutcards.c:80` |   need   money >= 240  |
| `mods/cutcards.c:80` |   chance none  |
| `mods/cutcards.c:80` |   ok     pay 240; text 1; attr party, DF, 1; reputation 1, 2; hours 1; disable 0  |
| `mods/cutcards.c:84` |   who    chosen  |
| `mods/cutcards.c:84` |   chance none  |
| `mods/cutcards.c:84` |   ok     if skill(chosen, Healing) < 20 goto refused else goto work  |
| `mods/cutcards.c:88` |   need   wounds(End) + wounds(Str) > 0 and money >= cost  |
| `mods/cutcards.c:88` |   chance none  |
| `mods/cutcards.c:88` |   ok     pay cost; hours 24; heal party, End, 100; heal party, Str, 100; text 4;  |
| `mods/cutcards.c:88` |          set cost = 12; money2 cost  |
| `mods/cutcards.c:93` |   need   wounds(End) + wounds(Str) > 0  |
| `mods/cutcards.c:93` |   who    bestattr(Cha)  |
| `mods/cutcards.c:93` |   chance clamp(5, 95, 40 + standing / 2 + maxattr(Cha) / 4 - money / 2400)  |
| `mods/cutcards.c:93` |   ok     hours 24; heal party, End, 100; heal party, Str, 50; text 5; disable 3;  |
| `mods/cutcards.c:93` |          set cost = max(12, wounds(End) * 2 + wounds(Str) * 8); money2 cost  |
| `mods/cutcards.c:93` |   fail   text 6; hours 1; disable 3  |
| `mods/cutcards.c:100` |   chance none  |
| `mods/cutcards.c:100` |   ok     card 0x13  |
| `mods/cutcards.c:103` | do       text 2; hours 1; disable 1  |
| `mods/cutcards.c:103` | do       set wage = 24 + skill(chosen, Healing); money1 wage; text 3; money1 240; gain wage  |
| `mods/cutcards.c:103` |          practice chosen, Healing, 1, 40, 0; practice party, Healing, 1, 10, 0; hours 24; disable 1  |
| `mods/cutcards.c:132` | ...\x1dvisit the Heilig-Geist-Spital, where injuries and the ill are tended. |
| `mods/cutcards.c:165` | ask about affairs elsewhere in the Empire |
| `mods/datamods.c:404` | # right edge). Bytes the game uses for layout are written \\xx (hex): \\14 new paragraph, \\15 an option, # \\1d after the option's "...", \\16 an option opening the saints, \\10 the potions, \\06 a battle, # \\01 ... \\13 a part shown or hidden by the game. { is o-umlaut, \| u-umlaut, \\1f a-umlaut. # Put the edited file into mods/<your mod>/MSGFILES/ (keep the name); lines starting with # are ignored.  |
| `mods/datamods.c:441` | Describe your mod here (these lines show in F12 > Mods).  Put files into this folder laid out like the game folder; while the mod is on, the game reads them instead of its own: DARKLAND.LST, DARKLAND.ENM, PICS/NAME.PIC, a folder MSGFILES/ with single card files (.MSG, or .TXT as written by "Export the card texts"), art/ and sounds/ as in the game folder, music/ with recordings named by the piece's number (10.ogg, "11 market.ogg"; see F12 > Settings > Sound).  |
| `mods/encounters.c:156` |  failed, then  |
| `mods/encounters.c:156` |  failed, and of the two lines left  |
| `mods/encounters.c:255` | he will tell every market in Kuttenberg |
| `mods/encounters.c:257` | Stop, thief! |
| `mods/encounters.c:604` | A new encounter stopped because of a mistake in its file (see darklands_port.log); the party is back in the overland view. |
| `mods/encounters.c:654` | '%s' expected |
| `mods/encounters.c:714` | %s: %s out of range |
| `mods/encounters.c:714` | an attribute |
| `mods/encounters.c:775` | %s takes %d argument%s |
| `mods/encounters.c:811` | %s: who, then an item (0 to 199) |
| `mods/encounters.c:819` | wounds: an attribute |
| `mods/encounters.c:826` | unknown function %s |
| `mods/encounters.c:845` | unknown name %s |
| `mods/encounters.c:848` | a value expected |
| `mods/encounters.c:854` | nested too deeply |
| `mods/encounters.c:912` | unexpected "%s" |
| `mods/encounters.c:926` | %s takes %d to %d values |
| `mods/encounters.c:937` | nested too deeply |
| `mods/encounters.c:950` | no section [%s] |
| `mods/encounters.c:978` | %s: %s expected |
| `mods/encounters.c:984` | an action expected |
| `mods/encounters.c:1003` | 'then' or 'goto' expected |
| `mods/encounters.c:1013` | card: one of the game's cards, 1 to 0x16d |
| `mods/encounters.c:1030` | unknown variable %s |
| `mods/encounters.c:1036` | picture names have at most 8 letters |
| `mods/encounters.c:1045` | options are numbered 0 to 9 |
| `mods/encounters.c:1056` | battle: a battlefield, then enemy, quality, count for each group |
| `mods/encounters.c:1061` | battle: a wilderness battlefield (Wilds, Surrounded, Clearing, Cave, or 0x2e-0x55, 0x61-0x63, 0x6f-0x79), or in a town's streets MainStreet, SideStreet |
| `mods/encounters.c:1063` | battle: MainStreet and SideStreet only in a town (where street) |
| `mods/encounters.c:1090` | %s: who, then a %s |
| `mods/encounters.c:1090` | skill (0 to 18) |
| `mods/encounters.c:1090` | attribute (0 to 6) |
| `mods/encounters.c:1112` | unknown action %s |
| `mods/encounters.c:1116` | text %ld: %s has blocks 0 to %d |
| `mods/encounters.c:1117` | text %ld: a card holds blocks 0 to 24 |
| `mods/encounters.c:1170` | ';' expected |
| `mods/encounters.c:1180` | unexpected "%s" |
| `mods/encounters.c:1312` | where: wild, boat, street or camp |
| `mods/encounters.c:1318` | unknown setting %s |
| `mods/encounters.c:1324` | option: a number 0 to 9 |
| `mods/encounters.c:1326` | option %d twice |
| `mods/encounters.c:1329` | option %d: potion or saint |
| `mods/encounters.c:1342` | at most 4 potions |
| `mods/encounters.c:1344` | potion CODE, CHANCE |
| `mods/encounters.c:1366` | unknown key %s |
| `mods/encounters.c:1368` | no card (the MSGFILES text) given |
| `mods/encounters.c:1369` | no picture given |
| `mods/encounters.c:1370` | no [section] |
| `mods/encounters.c:1473` | %s has %d text blocks: the game holds 25 |
| `mods/encounters.c:1474` | %s is too long: %ld bytes as the game loads it, under 6000 fit |
| `mods/encounters.c:1475` | %s has a block with %d option lines: at most %d |
| `mods/encounters.c:1480` | %s block %d is too long: up to %d characters with its $variables filled in (%d as written), at most 899 fit |
| `mods/encounters.c:1494` | [%s] has options but no block |
| `mods/encounters.c:1497` | [%s] option %d: block %d of %s has %d option line%s |
| `mods/encounters.c:1500` | [%s] option %d: %s |
| `mods/encounters.c:1500` | its line (\\16) opens the saints: write option N saint |
| `mods/encounters.c:1500` | a saint option needs a \\16 line |
| `mods/encounters.c:1501` | [%s] option %d: %s |
| `mods/encounters.c:1501` | its line (\\10) opens the potions: write option N potion |
| `mods/encounters.c:1501` | a potion option needs a \\10 line |
| `mods/encounters.c:1510` | [%s] option %d is a saint option, but there are no saints |
| `mods/encounters.c:1511` | [%s] option %d is a potion option, but there are no items |
| `mods/encounters.c:1513` | [%s] has a block but no options |
| `mods/encounters.c:1515` | [%s] saints: numbers 0 to 135 (DARKLAND.LST), or -1 |
| `mods/encounters.c:1516` | [%s] items: numbers 0 to 199 (DARKLAND.LST), or -1 |
| `mods/encounters.c:1518` | [%s] block %d: the game holds 25 blocks (0 to 24) |
| `mods/encounters.c:1565` | (Darklands+ %s) |
| `mods/encounters.c:1591` | New encounters: %d file%s with errors left out (see darklands_port.log). |
| `mods/encounters.c:2092` | on the screen |
| `mods/fixgroups.c:10` | Crashes, freezes, items or progress lost, saved games spoiled, quests that can never be finished. Nobody wants these. |
| `mods/fixgroups.c:11` | Plain mistakes |
| `mods/fixgroups.c:11` | Something the game sets out to do and gets wrong: the wrong member, the wrong town, a check on the wrong option, a number lost on the way. |
| `mods/fixgroups.c:12` | As the manual and the game's texts say |
| `mods/fixgroups.c:12` | The game does something other than what its manual, or its own texts, say it does. Fixed to match the words. |
| `mods/fixgroups.c:13` | Old tricks closed |
| `mods/fixgroups.c:13` | Bugs players have long used to their advantage (invulnerability from fire protection, confession's clock turned back, the same bounty again and again). Leave these off to keep the old tricks. |
| `mods/fixgroups.c:14` | Left over from 1992 |
| `mods/fixgroups.c:14` | Not bugs, but nobody misses them: the question from the printed manual before the party first sets out. |
| `mods/gamemodel.c:535` | Divine Favor |
| `mods/gamemodel.c:540` | Edged Weapons |
| `mods/gamemodel.c:540` | Impact Weapons |
| `mods/gamemodel.c:540` | Thrown Weapons |
| `mods/gamemodel.c:540` | Missile Devices |
| `mods/gamemodel.c:541` | Speak Common |
| `mods/gamemodel.c:541` | Read & Write |
| `mods/gamemodel.c:560` | Missile Devices |
| `mods/hdart.c:929` | Create a New World |
| `mods/hdart.c:930` | The Story Continues |
| `mods/hdart.c:1106` | Replacement art for Darklands+\r  |
| `mods/hdart.c:1106` | WHAT TO MAKE\r  |
| `mods/hdart.c:1106` | - One image per picture of the game, named as it: art\\NAME.png replaces the game's picture NAME.\r  |
| `mods/hdart.c:1106` |   PNG, JPG, BMP and TGA files are read (PNG and TGA keep transparency).\r  |
| `mods/hdart.c:1106` | - To find a picture's name: F12 > Mods > Replacement art (for artists) > "Show the name of the picture\r  |
| `mods/hdart.c:1106` |   under the mouse".\r  |
| `mods/hdart.c:1106` | - This folder (art\\original) holds every original picture as a PNG in the game's own colors, as a\r  |
| `mods/hdart.c:1106` |   template. Nothing in it is used as a replacement.\r  |
| `mods/hdart.c:1106` | SIZE AND SHAPE\r  |
| `mods/hdart.c:1106` | - Any size: your image is stretched over the place of the original picture and drawn at the window's\r  |
| `mods/hdart.c:1106` |   resolution.\r  |
| `mods/hdart.c:1106` | - Darklands was made for 4:3 screens, which showed each of its pixels 1.2 times as tall as it is wide,\r  |
| `mods/hdart.c:1106` |   and Darklands+ shows them that way. So draw at that shape: a picture of 320 x 200 (most of them)\r  |
| `mods/hdart.c:1106` |   becomes a 4:3 image, such as 1600 x 1200 (each original pixel 5 wide and 6 tall), 2400 x 1800 or\r  |
| `mods/hdart.c:1106` |   1280 x 960. Any other picture: its width times 5 by its height times 6, or the same proportions.\r  |
| `mods/hdart.c:1106` |   An image in the original's own proportions (320 x 200, 1600 x 1000) comes out 1.2 times too tall.\r  |
| `mods/hdart.c:1106` | - To trace over an original: resize it to 1600 x 1200 with the proportions unlocked.\r  |
| `mods/hdart.c:1106` | ON THE CARDS (the pictures behind the game's texts and choices)\r  |
| `mods/hdart.c:1106` | - The left fifth of the picture lies under the party's panel, and a frame covers its edges. What shows\r  |
| `mods/hdart.c:1106` |   is about x 66 to 312 and y 6 to 194 of the 320 x 200 picture: x 330 to 1560 and y 36 to 1164 of a\r  |
| `mods/hdart.c:1106` |   1600 x 1200 image. card-guide-1600x1200.png in this folder marks it: lay it over your image.\r  |
| `mods/hdart.c:1106` | - The card's text and its choices are written over the picture, which is dimmed while the choices\r  |
| `mods/hdart.c:1106` |   are up.\r  |
| `mods/hdart.c:1106` | TRANSPARENCY\r  |
| `mods/hdart.c:1106` | - Where the game draws a picture as a sprite (an item, a figure), its color 0 is transparent, as in\r  |
| `mods/hdart.c:1106` |   the templates here; the transparent parts of your PNG are transparent too.\r  |
| `mods/hdart.c:1106` | WHERE TO PUT THEM\r  |
| `mods/hdart.c:1106` | - In the art folder that holds this one (art\\NAME.png; subfolders of art are read too), or in a mod:\r  |
| `mods/hdart.c:1106` |   mods\\My art\\art\\NAME.png beside a mod.txt, turned on in F12 > Mods.\r  |
| `mods/hdart.c:1106` | - F12 > Mods > Replacement art > "Look again" picks up new files without a restart.\r  |
| `mods/hdart.c:1205` | %d pictures written to %s, with README.txt (the sizes to draw at) and a guide for the cards%s |
| `mods/hdart.c:1205` |  (some could not be written) |
| `mods/hdtext.c:490` | cursor: shown %d page %d save %d,%d %dx%d at %d,%d |
| `mods/keep.c:38` | formula %d %15s |
| `mods/keep.c:57` | # potions first or last in the alchemy screen's list (potion k first\|last); an ingredient's stock to keep (stock item n)  |
| `mods/levelwalk.c:61` | only works when you pick a tile that isn't next to a wall |
| `mods/levelwalk.c:158` | The door is locked. |
| `mods/levelwalk.c:178` | The party could not get into the doorway. |
| `mods/levelwalk.c:186` | The party could get no nearer to the place chosen on the level map. |
| `mods/levelwalk.c:224` | The party cannot get there from where it stands. |
| `mods/levelwalk.c:232` |  in single file (press G to move as a group again) |
| `mods/levelwalk.c:232` |  (the others as they fight) |
| `mods/levelwalk.c:235` | The party goes in single file (press G to move as a group again). |
| `mods/levelwalk.c:238` | The party walks there%s. |
| `mods/levelwalk.c:239` | The party will walk there%s: Space resumes the battle. |
| `mods/levelwalk.c:240` | The party walks there%s. |
| `mods/levelwalk.c:291` | arrived last |
| `mods/levelwalk.c:377` | There are no stairs on this floor that the party has found. |
| `mods/levelwalk.c:391` | The party walks to the stairs and takes them. |
| `mods/levelwalk.c:391` | The party walks to the stairs. |
| `mods/levelwalk.c:520` | near an exit |
| `mods/levelwalk.c:616` | The party walks to the way out: then Exit Battlefield (X) for each member to leave. |
| `mods/levelwalk.c:623` | The party walks to the door to close it. |
| `mods/levelwalk.c:623` | The party walks to the door to open it. |
| `mods/lodgeview.c:140` | Castle Guard |
| `mods/lodgeview.c:143` | Castle Servant |
| `mods/lodgeview.c:144` | Castle Steward |
| `mods/lodgeview.c:144` | House Steward |
| `mods/lodgeview.c:145` | Preaching Friar |
| `mods/lodgeview.c:145` | Preaching Friar |
| `mods/lodgeview.c:145` | Street Preacher |
| `mods/lodgeview.c:146` | Guard Sergeant |
| `mods/lodgeview.c:146` | Mounted Sergeant |
| `mods/lodgeview.c:149` | Street Performer |
| `mods/lodgeview.c:150` | Mendicant Friar |
| `mods/lodgeview.c:150` | Hospital Helper |
| `mods/lodgeview.c:151` | Town Militia |
| `mods/lodgeview.c:542` | The days stop: %s's teacher has gone. |
| `mods/lodgeview.c:544` | The days stop: what %s does each day has changed. |
| `mods/lodgeview.c:546` | The days stop: %s has regained all {Strength}. |
| `mods/lodgeview.c:547` | The days stop: %s's {Divine Favor} is full. |
| `mods/looks.c:85` | Gray-haired fighter |
| `mods/looks.c:85` | Brown-haired woman |
| `mods/looks.c:85` | Blond fighter |
| `mods/looks.c:87` | Knight in plate |
| `mods/looks.c:622` | Stout priest |
| `mods/looks.c:821` | Sprite %d of %d: %s (an enemy's sprite, added by Darklands+%s) |
| `mods/looks.c:822` | ; the 1st, 2nd and 3rd color buttons recolor it |
| `mods/looks.c:822` | ; the 1st and 2nd color buttons recolor it |
| `mods/looks.c:823` | ; the 1st color button recolors it |
| `mods/looks.c:824` | Sprite %d of %d: %s |
| `mods/looks.c:839` | %s color: %s |
| `mods/looks.c:842` | This sprite has no more colors that can be changed. |
| `mods/looks.c:842` | This sprite's colors are fixed: they cannot be changed. |
| `mods/looks.c:868` | PT BW CB HG TA TK DT |
| `mods/loot.c:88` | Nobody has room: every member already carries 64 kinds of items. |
| `mods/loot.c:89` | No room: this member already carries 64 kinds of items (S shares the pile out among the party). |
| `mods/loot.c:90` | %s %d; %d left in the pile (no room for more kinds of items). |
| `mods/loot.c:91` | Shared out all %d. |
| `mods/loot.c:91` | Took all %d. |
| `mods/loot.c:210` | Ammunition and thrown weapons given back after the battle:  |
| `mods/loot.c:459` | Point at one of the merchant's goods first (the upper list). |
| `mods/loot.c:467` | Bought none: not enough money, or no room. |
| `mods/loot.c:469` | Point at one of your own items first (the lower list). |
| `mods/loot.c:485` | This merchant does not buy that. |
| `mods/lootview.c:121` | %d %s to %s (to give it to another member, drag it from the character sheet onto them in the party panel). |
| `mods/lootview.c:122` | %d %s into the party's pack. |
| `mods/lootview.c:123` | No room: every member already carries 64 kinds of items. |
| `mods/lootview.c:125` | %s takes %d %s. |
| `mods/lootview.c:126` | %s has no room for another kind of item (64 at most). |
| `mods/lootview.c:136` | The %s is marked Keep on the character sheet: it stays in the party's pack. |
| `mods/lootview.c:150` | %d %s back into the pile. |
| `mods/lootview.c:151` | The %s stays in the party's pack. |
| `mods/lootview.c:174` | %s puts %d %s into the pile. |
| `mods/lootview.c:175` | The %s stays with %s. |
| `mods/lootview.c:253` | Took what fits. |
| `mods/lootview.c:253` | Took everything. |
| `mods/lootview.c:257` | Took what fits. |
| `mods/lootview.c:257` | Took everything. |
| `mods/lootview.c:258` | Shared out what fits. |
| `mods/lootview.c:258` | Shared out everything. |
| `mods/losses.c:113` | Lost permanently |
| `mods/losses.c:113` | The maximum of an attribute, or a skill, is lower now (what it was, and what it is now), and will not come back by itself. |
| `mods/losses.c:155` | worn to nothing and gone (it was %dq). |
| `mods/losses.c:156` | now %dq (was %dq). |
| `mods/losses.c:163` | Armor worn down |
| `mods/losses.c:163` | Acid and fire wear armor down permanently: a smith's work cannot mend it; a better piece must be bought. |
| `mods/menuview.c:169` | Darklands+ window |
| `mods/menuview.c:169` | Quests (world map) |
| `mods/menuview.c:171` | Keys and clicks on this screen |
| `mods/musicpack.c:124` | the inn (one of the two at random) |
| `mods/musicpack.c:126` | praying to a saint |
| `mods/musicpack.c:127` | the guilds and craftsmen |
| `mods/musicpack.c:128` | the city square |
| `mods/musicpack.c:129` | the university |
| `mods/musicpack.c:130` | the shell game |
| `mods/musicpack.c:131` | the fortress |
| `mods/musicpack.c:132` | the party's end |
| `mods/musicpack.c:133` | the overland view (one of two at random) |
| `mods/musicpack.c:134` | the overland view (one of two at random); making the party |
| `mods/musicpack.c:136` | a grove in town by day |
| `mods/musicpack.c:137` | the dragon's lair |
| `mods/musicpack.c:138` | before a city by day (four tunes in turn) |
| `mods/musicpack.c:139` | before a city by night |
| `mods/musicpack.c:140` | a grove in town by night |
| `mods/musicpack.c:141` | an ambush, or something hidden ahead |
| `mods/musicpack.c:142` | the wild hunt |
| `mods/musicpack.c:143` | the woodwife |
| `mods/musicpack.c:145` | a dream in camp |
| `mods/musicpack.c:146` | the manor by the misty lake |
| `mods/musicpack.c:148` | the Templars |
| `mods/musicpack.c:152` | a short sound played over the current piece |
| `mods/musicpack.c:286` | RLND DrkLand03-16-93 |
| `mods/offices.c:74` | You finished a quest for them: your reward is waiting. |
| `mods/offices.c:75` | You are on a quest for them. They offer no other until it is done. |
| `mods/offices.c:79` | You asked lately, or were paid a reward: no new quest for three days. |
| `mods/offices.c:82` | The Hanse turns you away when your reputation in this town is -75 or lower. |
| `mods/offices.c:83` | Your town reputation and standing with the Hanse are too low together. |
| `mods/offices.c:88` | Your town reputation and your standing with %s are both too low. |
| `mods/offices.c:89` | Your standing with %s is too low. |
| `mods/offices.c:92` | Your reputation in this town is below zero. |
| `mods/offices.c:101` | %+d: the Fugger branch in this town |
| `mods/offices.c:102` | %d: the party's standing with the Medici |
| `mods/offices.c:103` | %d: the party's standing with the Hanse (half of it and half the town's opinion, when that is more) |
| `mods/offices.c:104` | It rests on: {Reputation:%d} the town's opinion of the party (its reputation here) {Fame:%d} the party's fame %s |
| `mods/offices.c:106` | Quest chances range from %d%% to %d%%. A daytime request has %s %d%% chance of a quest. %s If no quest comes or you turn one down, there is no new quest for three days. |
| `mods/offices.c:109` | Three in ten offers are to hunt a robber knight. The rest are to fetch an item. |
| `mods/offices.c:110` | Robber knight hunts and fetch quests are equally likely. |
| `mods/offices.c:113` | This cathedral keeps no relic, so its canon has no quests. |
| `mods/offices.c:114` | You asked lately: the canon will offer no quest for three days. |
| `mods/offices.c:117` | It rests on: {Reputation:%d} the town's opinion of the party (its reputation here) |
| `mods/offices.c:118` | The canon may offer a robber knight to hunt or an item to fetch by day. The chance starts at 2%% and rises with town reputation from 52 onward. If no quest comes, or you turn it down, there is no new quest for three days. |
| `mods/offices.c:121` | Your town reputation is -40 or lower, so you cannot request an audience. |
| `mods/offices.c:123` | You finished a quest for the lord: your reward is waiting (an audience is certain). |
| `mods/offices.c:126` | You asked for an audience lately: for a week the chance is only 1%. |
| `mods/offices.c:132` | It rests on: {Reputation:%d} the town's opinion of the party (its reputation here) {Charisma:%d} the speaker's Charisma ({@%d}) {Speak Common:%d} the speaker's Speak Common, counted half |
| `mods/offices.c:135` | You finished a quest for the lord. In a town without a council, the fix "The lord pays for his quests" lets him pay at an audience. |
| `mods/offices.c:138` | An ordinary audience request has %s %d%% chance of success. An audience brings %s. After a request the chance is 1%% for a week. |
| `mods/offices.c:141` | a robber knight to hunt or an item to fetch, half and half |
| `mods/offices.c:141` | a robber knight to hunt |
| `mods/offices.c:144` | No quests for three days: at your last visit none came, one was turned down, or a reward was paid. |
| `mods/offices.c:146` | There is a fixed %d%% chance of a quest when you leave the trading screen. Most offers are to fetch an item, with the occasional robber knight. If none comes, there is no other offer for three days. |
| `mods/orders.c:196` | Click: throw here |
| `mods/orders.c:196` | Click: flee here |
| `mods/orders.c:199` | No clear throw |
| `mods/orders.c:200` | No clear shot |
| `mods/orders.c:200` | No clear throw |
| `mods/orders.c:207` | Click: shoot (moves for a clear line) |
| `mods/orders.c:208` | Click: shoot |
| `mods/orders.c:210` | Click: throw |
| `mods/orders.c:211` | Click: attack (Vulnerable) |
| `mods/orders.c:212` | Click: attack (Berserk) |
| `mods/orders.c:213` | Click: parry its blows |
| `mods/orders.c:217` | No clear shot: walks up to fight |
| `mods/orders.c:370` | Paused: the orders given are carried out when the battle runs (Space). |
| `mods/pathfix.c:432` | can't walk there |
| `mods/pathfix.c:485` |  (stuck: around everyone) |
| `mods/pathfix.c:683` | cells unreachable |
| `mods/pathfix.c:683` | search gave up |
| `mods/pathfix.c:688` | over 20 cells |
| `mods/pathfix.c:692` | time native %u us, original %u us; where both: %ld vs %ld steps  |
| `mods/politics.c:205` | While you were away, the rebels marched on the %s: the city has a new government. |
| `mods/politics.c:206` | While you were away, the rebels marched on the %s and were scattered: the old government holds. |
| `mods/politics.c:207` | While you were away, the city guard arrested the rebel leaders: the old government holds. |
| `mods/politics.c:208` | While you were away, the guard tried to arrest the rebel leaders and the crowd freed them: the city has a new government. |
| `mods/politics.c:270` | are undecided about |
| `mods/politics.c:310` | $CityLord Title |
| `mods/politics.c:348` | the exiled heir |
| `mods/politics.c:390` | there are some interesting rumours flying around |
| `mods/politics.c:469` | Plans in place |
| `mods/politics.c:541` | the rebellion was put down |
| `mods/relics.c:213` | donate one of your relics |
| `mods/relics.c:228` | %sprayers cost {Divine Favor:%d} less, with {Virtue:%d}%s |
| `mods/relics.c:235` | Which relic do you lay on the altar? |
| `mods/relics.c:236` | The relic stays with the cathedral. With a chance of 100 less the town's present opinion of you (for or against), that opinion rises by 30; every member's {Divine Favor} is restored in full, and three hours pass. |
| `mods/relics.c:238` | Keep them all |
| `mods/rosterview.c:97` | allow ... to retire |
| `mods/rosterview.c:196` | %s joined the party at another inn, so cannot be left at this one. To part with them: Done, then "allow %s to retire". |
| `mods/rosterview.c:201` | Add someone to the party first. |
| `mods/rosterview.c:202` | The party is full: up to four travel together. Drop someone first. |
| `mods/rosterview.c:216` | The new character is in the list: add them to the party. |
| `mods/saintinfo.c:28` | Endurance +8 to 15, Charisma +6 to 11, every weapon skill +15 to 29. |
| `mods/saintinfo.c:30` | Heals 8 to 15 Endurance (up to its maximum). Charisma +6 to 11, every weapon skill +15 to 29. |
| `mods/saintinfo.c:31` | Endurance +6 to 11 (a woman: +12 to 23), Charisma +6 to 11. |
| `mods/saintinfo.c:33` | Heals 6 to 11 Endurance (a woman: 12 to 23; up to its maximum). Charisma +6 to 11. |
| `mods/saintinfo.c:34` | Only if a woman is in the party: may raise the reputation in the nearest town by 10 to 19; Charisma +10 to 29. |
| `mods/saintinfo.c:37` | Woodwise +25 to 29. |
| `mods/saintinfo.c:40` | Intelligence +8 to 15, Perception +6 to 11, Alchemy +30 to 44, Latin and Read & Write +15 to 29. |
| `mods/saintinfo.c:43` | Intelligence +6 to 11, Latin and Read & Write +20 to 39. |
| `mods/saintinfo.c:46` | May raise the reputation in the nearest town by 10 to 19. Charisma +6 to 11. A party with neither florins nor groschen gets 3 to 9 groschen. |
| `mods/saintinfo.c:49` | Endurance +6 to 11, Charisma +8 to 15. |
| `mods/saintinfo.c:50` | No reputation in Scotland or Russia, which are not in the game. |
| `mods/saintinfo.c:52` | Edged, Impact, Polearms, Thrown and Bows +15 to 29. |
| `mods/saintinfo.c:55` | Endurance +4 to 9, Strength +5 to 10, Charisma +1 to 10, Speak Common and Latin +10 to 19, Read & Write +20 to 39. |
| `mods/saintinfo.c:57` | Heals 4 to 9 Endurance (up to its maximum). Strength +5 to 10, Charisma +1 to 10, Speak Common and Latin +10 to 19, Read & Write +20 to 39. |
| `mods/saintinfo.c:58` | Perception +6 to 11, Strength +4 to 7, Charisma +15 to 24, Speak Common +20 to 29, Impact and Latin +10 to 19. |
| `mods/saintinfo.c:61` | Perception +6 to 11, Strength and Intelligence +4 to 7, every weapon skill +10 to 19, Streetwise and Latin +6 to 11, Read & Write and Riding +8 to 15. |
| `mods/saintinfo.c:64` | Endurance +8 to 23, Strength +2 to 4. |
| `mods/saintinfo.c:66` | Heals 30% of lost Endurance and 10% of lost Strength. |
| `mods/saintinfo.c:67` | Artifice +15 to 29 for two hours at most; Missile Devices +20 to 39 for 5 to 7 hours. |
| `mods/saintinfo.c:69` | Artifice +15 to 29 for two hours at most; Missile Devices +20 to 39 for 5 to 7 hours. In a battle, wounds cannot bring the one prayed for below 1 Strength: no death from wounds. |
| `mods/saintinfo.c:70` | Intelligence +4 to 8, Perception +3 to 6. |
| `mods/saintinfo.c:73` | Charisma +8 to 15, every weapon skill +10 to 19, Speak Common +8 to 15. |
| `mods/saintinfo.c:76` | Charisma and Intelligence +8 to 15, Speak Common +40 to 99. |
| `mods/saintinfo.c:79` | Charisma and Perception +1 to 15, Speak Common +10 to 29. |
| `mods/saintinfo.c:82` | Charisma +3 to 10. @INSTR, the reputation of the town the party is in (in the overland view: the nearest) may rise by 20 to 59. |
| `mods/saintinfo.c:85` | Perception and Intelligence +3 to 5, Strength +6 to 11, every weapon skill and Latin +6 to 11. |
| `mods/saintinfo.c:88` | @FIRE1 May raise the reputation in the nearest town by 10 to 19. Charisma +6 to 11, Flails +15 to 29. |
| `mods/saintinfo.c:89` | Flails and the reputation are not in the text. The fire protection is only for the one prayed for (the text promises it to everyone, and much more to one person), and no Endurance is healed. |
| `mods/saintinfo.c:90` | Fire protection 50 for every member, 90 for the one prayed for. Heals 10% of lost Endurance. |
| `mods/saintinfo.c:91` | Agility +8 to 15, Charisma +1 to 10. |
| `mods/saintinfo.c:94` | Streetwise +10 to 19, Woodwise +20 to 39, Riding +25 to 74, Bows +6 to 11. |
| `mods/saintinfo.c:95` | No faster travel, and no Strength or Endurance restored. |
| `mods/saintinfo.c:96` | The party travels half again as fast for a week (fewer days on the road). Heals 10% of lost Strength and 20% of lost Endurance. Streetwise +10 to 19, Woodwise +20 to 39, Riding +25 to 74, Bows +6 to 11. |
| `mods/saintinfo.c:97` | Heals all lost Endurance and Strength. |
| `mods/saintinfo.c:100` | Heals 25% of lost Endurance and 50% of lost Strength. Charisma +6 to 11, Healing +10 to 19. |
| `mods/saintinfo.c:103` | Charisma +8 to 15, Speak Common +30 to 89, Latin +6 to 11, Read & Write +10 to 19. |
| `mods/saintinfo.c:106` | Endurance +8 to 15, Strength +6 to 13, Charisma +4 to 7, Perception lowered by 5 to 9, the skills of the weapons in hand +10 to 19. |
| `mods/saintinfo.c:107` | Only the skills of the weapons in hand, not all melee weapon skills. |
| `mods/saintinfo.c:109` | Heals 10% of lost Endurance and 10% of lost Strength. Perception +4 to 7, Healing +40 to 79. Teaches St. Damian. |
| `mods/saintinfo.c:113` | The text says non-metal armor; the game raises all armor. |
| `mods/saintinfo.c:114` | Every member's leather and cloth armor counts 10 points better in quality. |
| `mods/saintinfo.c:115` | Intelligence +5 to 9, Alchemy +5 to 9. |
| `mods/saintinfo.c:118` | Heals all lost Endurance and 30% of lost Strength. Teaches St. Cosmas. |
| `mods/saintinfo.c:121` | Intelligence +4 to 7, Charisma +1 to 6, Perception +6 to 11, the skills of the weapons in hand +8 to 15, Riding +6 to 11. |
| `mods/saintinfo.c:124` | Heals all lost Strength. Charisma +15 to 44, Speak Common +25 to 49. |
| `mods/saintinfo.c:125` | No reputation in Paris and France, which are not in the game. |
| `mods/saintinfo.c:126` | Heals all lost Strength and 10% of lost Endurance. Charisma +15 to 44, Speak Common +25 to 49. |
| `mods/saintinfo.c:126` | No reputation in Paris and France, which are not in the game. |
| `mods/saintinfo.c:127` | Heals 30% of lost Endurance. Strength +5 to 14, the skills of the weapons in hand +20 to 59. |
| `mods/saintinfo.c:128` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:130` | Heals all lost Endurance and 20% of lost Strength. Charisma +15 to 29. |
| `mods/saintinfo.c:131` | No reputation in Corsica and Monaco, which are not in the game. |
| `mods/saintinfo.c:133` | Agility +10 to 19, Woodwise and Stealth +10 to 19, Streetwise and Artifice +20 to 39. |
| `mods/saintinfo.c:134` | Only the one prayed for, not the entire party; no Charisma or Speak Common. |
| `mods/saintinfo.c:135` | Every member's Stealth +10 to 19. Agility, Woodwise +10 to 19, Streetwise and Artifice +20 to 39, Charisma and Speak Common +6 to 11. |
| `mods/saintinfo.c:136` | Intelligence +10 to 19, Speak Common and Latin +10 to 19, Read & Write +20 to 39. |
| `mods/saintinfo.c:139` | Charisma +10 to 19, Perception +6 to 11, Healing +10 to 19. A member with no edged weapon gets a long sword. |
| `mods/saintinfo.c:142` | Perception +6 to 11, Healing +10 to 19, Woodwise +20 to 39. For a week no ambush takes the party by surprise (bandits and the like). |
| `mods/saintinfo.c:143` | No faster travel; instead, a week safe from ambushes. |
| `mods/saintinfo.c:144` | The party travels half again as fast for a week. Perception +6 to 11, Healing +10 to 19, Woodwise +20 to 39. |
| `mods/saintinfo.c:145` | Perception +6 to 11, the skills of the weapons in hand +6 to 11, Artifice +25 to 74, Streetwise +6 to 11, Alchemy +5 to 14. @ARM1 |
| `mods/saintinfo.c:146` | The text says the quality of all metal armor in the party; the game gives the one prayed for armor one level thicker. |
| `mods/saintinfo.c:147` | Every member's metal armor (scale, mail, plate) counts 10 points better in quality. Perception +6 to 11, the skills of the weapons in hand +6 to 11, Artifice +25 to 74, Streetwise +6 to 11, Alchemy +5 to 14. |
| `mods/saintinfo.c:148` | Heals 30% of lost Endurance. Agility +4 to 7, Stealth +15 to 29, Healing +10 to 19. |
| `mods/saintinfo.c:151` | Endurance +4 to 7, Intelligence +6 to 11, Perception +8 to 15, Riding +8 to 15, every weapon skill +6 to 11. Every member's Virtue is raised to at least 20, permanently, and the party loses a quarter of its money. |
| `mods/saintinfo.c:152` | Endurance is raised past its maximum for a day, not healed; a rich party loses less than a quarter (the game counts only part of the purse). |
| `mods/saintinfo.c:153` | Heals 4 to 7 Endurance (up to its maximum). Intelligence +6 to 11, Perception +8 to 15, Riding +8 to 15, every weapon skill +6 to 11. Every member's Virtue is raised to at least 20, permanently, and the party loses a quarter of its money. |
| `mods/saintinfo.c:154` | Artifice +25 to 74, Alchemy +8 to 15. |
| `mods/saintinfo.c:156` | Blades, hammers and maces, polearms, crossbows and guns of the one prayed for count 10 points better in quality. Artifice +25 to 74, Alchemy +8 to 15. |
| `mods/saintinfo.c:157` | Charisma +15 to 29, Speak Common +20 to 39. |
| `mods/saintinfo.c:160` | Charisma +5 to 9, Riding and Woodwise +10 to 19, Speak Common +6 to 11. The party can cross water as if it were land. |
| `mods/saintinfo.c:163` | @FIRE1 Agility and Perception +6 to 11. |
| `mods/saintinfo.c:165` | Fire protection 50 for every member. Agility and Perception +6 to 11. |
| `mods/saintinfo.c:166` | Strength +8 to 23, Charisma +4 to 7, the skills of the weapons in hand +15 to 24, Riding and Speak Common +6 to 11. |
| `mods/saintinfo.c:167` | No reputation in Sweden, which is not in the game. |
| `mods/saintinfo.c:169` | Riding +10 to 19, Woodwise +40 to 69, Edged, Thrown and Bows +6 to 11. |
| `mods/saintinfo.c:170` | No faster travel through woods, and the weapon skills are only Edged, Thrown and Bows. |
| `mods/saintinfo.c:171` | The party travels twice as fast through woods and forests for a week. Riding +10 to 19, Woodwise +40 to 69, Edged, Polearms, Thrown, Bows and Missile Devices +15 to 29. |
| `mods/saintinfo.c:172` | Agility +8 to 15, Stealth +40 to 119, Woodwise +10 to 19. |
| `mods/saintinfo.c:175` | Charisma +8 to 15, Perception +6 to 11, Latin +10 to 19. |
| `mods/saintinfo.c:178` | Agility +8 to 15, Charisma +6 to 11, Streetwise +4 to 7, Speak Common and Read & Write +6 to 11. The party can cross water as if it were land. |
| `mods/saintinfo.c:181` | May raise the reputation by 15 to 24 in Passau, Salzburg, Linz, Steyr, Wien or Graz (nowhere else). The skills of the weapons in hand +6 to 11, Riding +6 to 11. The party can cross water as if it were land. |
| `mods/saintinfo.c:183` | May raise the reputation by 15 to 24 in Passau, Salzburg, Linz, Steyr, Wien, Graz, Posen or Bromberg (nowhere else). The skills of the weapons in hand +6 to 11, Riding +6 to 11. The party can cross water as if it were land. |
| `mods/saintinfo.c:183` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:184` | Heals 30% of lost Endurance and 10% of lost Strength. Perception and Endurance +6 to 11, Charisma +15 to 29, Speak Common and Woodwise +4 to 7, Healing +10 to 19, Artifice +12 to 23. |
| `mods/saintinfo.c:185` | No Virtue and no loss of money; instead Healing, Artifice and Woodwise. |
| `mods/saintinfo.c:186` | Endurance and Perception +6 to 11, Charisma +15 to 29, Speak Common +10 to 19, Virtue +25 to 49. One time in two the party loses a tenth of its money. |
| `mods/saintinfo.c:187` | Intelligence and Perception +10 to 29. |
| `mods/saintinfo.c:190` | Heals 30% of lost Endurance and 20% of lost Strength. For a week no ambush takes the party by surprise (bandits and the like). |
| `mods/saintinfo.c:193` | Strength +10 to 14, Agility +5 to 9, every weapon skill and Riding +25 to 49. |
| `mods/saintinfo.c:195` | The weapon and the armor of the one prayed for count 10 points better in quality. Strength +10 to 14, Agility +5 to 9, every weapon skill and Riding +25 to 49. |
| `mods/saintinfo.c:196` | Heals 30% of lost Endurance and 20% of lost Strength. The skills of the weapons in hand +15 to 24, Healing +20 to 39. |
| `mods/saintinfo.c:197` | No Charisma, and only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:198` | Heals 30% of lost Endurance and 20% of lost Strength. Every weapon skill +15 to 24, Healing +20 to 39, Charisma +6 to 11. |
| `mods/saintinfo.c:199` | Charisma +6 to 11, Riding +5 to 9, Woodwise, Latin and Read & Write +15 to 29. At the party's next step in the overland view it is carried to the nearest town. |
| `mods/saintinfo.c:202` | Heals 40% of lost Endurance and 10% of lost Strength. Agility lowered by 4 to 7, the skills of the weapons in hand lowered by 15 to 24, Stealth +30 to 59, Woodwise +5 to 9, Streetwise +50 to 89. |
| `mods/saintinfo.c:203` | Woodwise and Streetwise the other way around (the text: a little Streetwise, a tremendous Woodwise); no money. |
| `mods/saintinfo.c:204` | Heals 40% of lost Endurance and 10% of lost Strength. Agility lowered by 4 to 7, the skills of the weapons in hand lowered by 15 to 24, Stealth +30 to 59, Woodwise +50 to 89, Streetwise +5 to 9. A party with neither florins nor groschen gets 3 to 9 groschen. |
| `mods/saintinfo.c:205` | Intelligence +5 to 9, Perception +15 to 24, Alchemy +40 to 59, Artifice +10 to 19. Costs a point of Strength (a wound) and a point of Virtue, permanently. |
| `mods/saintinfo.c:208` | Heals 30% of lost Endurance. Latin +20 to 39, Read & Write +25 to 49. |
| `mods/saintinfo.c:211` | Heals 20% of lost Endurance. Speak Common +15 to 29, Artifice +10 to 19. For a week no ambush takes the party by surprise (bandits and the like). |
| `mods/saintinfo.c:214` | May raise the reputation by 20 to 39 in Schleswig, Lübeck, Wismar, Rostock, Hamburg, Lüneburg or Bremen (nowhere else). Every weapon skill +15 to 29. |
| `mods/saintinfo.c:217` | Charisma +8 to 15, Alchemy and Speak Common +10 to 19, Artifice +20 to 39. |
| `mods/saintinfo.c:220` | May raise the reputation by 30 to 49 in Frankfurt an der Oder, Breslau, Olmütz or Teschen (nowhere else). Healing +20 to 29. |
| `mods/saintinfo.c:222` | May raise the reputation by 30 to 49 in Frankfurt an der Oder, Breslau, Olmütz or Teschen (nowhere else). Heals 20% of lost Endurance and Strength. Healing +20 to 29. |
| `mods/saintinfo.c:223` | Intelligence +8 to 23, every weapon skill +10 to 19. |
| `mods/saintinfo.c:224` | No reputation in its help. |
| `mods/saintinfo.c:226` | Charisma +10 to 19, Strength +4 to 7. |
| `mods/saintinfo.c:229` | Perception +15 to 29. |
| `mods/saintinfo.c:232` | Perception +20 to 59. |
| `mods/saintinfo.c:233` | No reputation in its help. |
| `mods/saintinfo.c:234` | Perception +20 to 59. By the Rhine (Basel to Xanten), may raise the reputation by 5 to 14. |
| `mods/saintinfo.c:235` | Polearms, Thrown and Bows +15 to 29, Missile Devices +10 to 19, Stealth +25 to 49, Woodwise +40 to 79. |
| `mods/saintinfo.c:238` | Charisma +15 to 29, every weapon skill and Speak Common +10 to 19, Riding +5 to 9. |
| `mods/saintinfo.c:241` | Charisma +8 to 15, Streetwise +10 to 19, Speak Common +5 to 9. |
| `mods/saintinfo.c:242` | No reputation in Madrid and Spain, which are not in the game. |
| `mods/saintinfo.c:244` | Heals 50% of lost Endurance and all lost Strength. Charisma +8 to 15, Healing +20 to 39. |
| `mods/saintinfo.c:247` | Heals 20% of lost Endurance and 10% of lost Strength. Strength and Endurance +4 to 7, Charisma +3 to 5, Virtue +20 to 34. |
| `mods/saintinfo.c:248` | No reputation in Spain, which is not in the game; no Intelligence lost. |
| `mods/saintinfo.c:249` | Heals 20% of lost Endurance and 10% of lost Strength. Strength and Endurance +4 to 7, Charisma +3 to 5, Virtue +20 to 34, Intelligence lowered by 3 to 5. |
| `mods/saintinfo.c:249` | No reputation in Spain, which is not in the game. |
| `mods/saintinfo.c:250` | No help of its own: its powers work only where an encounter calls for it. |
| `mods/saintinfo.c:253` | A woman: heals all lost Endurance and 20% of lost Strength, and Endurance +5 to 9, Strength +4 to 7. A man: heals 30% of lost Endurance and 10% of lost Strength. |
| `mods/saintinfo.c:256` | Charisma +8 to 15, Perception lowered by 6 to 11, Speak Common and Latin +30 to 59. |
| `mods/saintinfo.c:259` | Alchemy, Religion, Speak Common, Latin, Read & Write, Healing, Artifice, Stealth, Streetwise and Woodwise each +1 to 4, and 1 more for every 5 points of Virtue. |
| `mods/saintinfo.c:260` | Not all skills: no weapon skills and no Riding. |
| `mods/saintinfo.c:261` | Every skill +1 to 4, and 1 more for every 5 points of Virtue. |
| `mods/saintinfo.c:262` | @NEPOMUK Charisma +8 to 15, Intelligence +6 to 11, Speak Common +20 to 39, Streetwise +4 to 7. |
| `mods/saintinfo.c:265` | Charisma +6 to 11, Artifice and Streetwise +30 to 59. |
| `mods/saintinfo.c:267` | Artifice and Streetwise +30 to 59; in a town, Charisma +6 to 11. |
| `mods/saintinfo.c:268` | Endurance, Charisma, Strength, Perception, Agility and Intelligence +4 to 8, the skills of the weapons in hand +15 to 24, Alchemy, Religion, Speak Common, Latin, Read & Write, Healing, Stealth, Artifice, Woodwise and Streetwise +6 to 11. |
| `mods/saintinfo.c:269` | Not every skill: no Riding, and no weapon skill but those of the weapons in hand. |
| `mods/saintinfo.c:270` | Endurance, Charisma, Strength, Perception, Agility and Intelligence +4 to 8, the skills of the weapons in hand +15 to 24, every other skill +6 to 11. |
| `mods/saintinfo.c:271` | Woodwise +20 to 39, Riding +6 to 11. The party can cross water as if it were land. |
| `mods/saintinfo.c:274` | Heals 40% of lost Endurance and 20% of lost Strength. Charisma +6 to 11, Speak Common +15 to 29, Riding +4 to 7, Healing +10 to 19. |
| `mods/saintinfo.c:277` | Strength +4 to 7, Agility +3 to 5, the skills of the weapons in hand +15 to 24, Speak Common +6 to 11, Riding +10 to 19. |
| `mods/saintinfo.c:278` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:280` | Heals all lost Endurance. Charisma +12 to 19, Speak Common and Streetwise +10 to 19. |
| `mods/saintinfo.c:283` | Heals 30% of lost Endurance and all lost Strength. |
| `mods/saintinfo.c:286` | Every weapon skill +10 to 19. |
| `mods/saintinfo.c:288` | The weapon of the one prayed for counts 10 points better in quality. Every weapon skill +10 to 19. |
| `mods/saintinfo.c:289` | Heals all lost Endurance and Strength. Perception +6 to 11. |
| `mods/saintinfo.c:292` | Heals 50% of lost Endurance and 30% of lost Strength. Healing +20 to 39. |
| `mods/saintinfo.c:295` | Charisma +6 to 11, Perception +8 to 15, Endurance +5 to 9, Virtue +6 to 17. |
| `mods/saintinfo.c:296` | Endurance is raised, not spent. |
| `mods/saintinfo.c:297` | Costs 5 to 9 Endurance (not below 1). Charisma +6 to 11, Perception +8 to 15, Virtue +6 to 17. |
| `mods/saintinfo.c:298` | A woman: heals all lost Endurance and half the lost Strength, and every attribute +3 to 6 and Alchemy, Religion, Speak Common, Latin, Read & Write, Healing, Artifice, Stealth, Streetwise and Woodwise +5 to 10. A man: heals 10% of lost Endurance and Strength. |
| `mods/saintinfo.c:299` | No protection from flames. |
| `mods/saintinfo.c:300` | Fire protection 90 for the one prayed for. A woman: heals all lost Endurance and half the lost Strength, and every attribute +3 to 6 and Alchemy, Religion, Speak Common, Latin, Read & Write, Healing, Artifice, Stealth, Streetwise and Woodwise +5 to 10. A man: heals 10% of lost Endurance and Strength. |
| `mods/saintinfo.c:301` | Heals all lost Endurance and 40% of lost Strength. Healing +20 to 39, Speak Common +10 to 19. |
| `mods/saintinfo.c:304` | Agility +12 to 23, Read & Write +15 to 29. |
| `mods/saintinfo.c:307` | Heals 30% of lost Endurance and 30% of lost Strength. Charisma +8 to 15, Perception +12 to 19, Speak Common +25 to 49, Riding +20 to 39. |
| `mods/saintinfo.c:309` | One who wears armor has 30% of lost Endurance and Strength healed. Charisma +8 to 15, Perception +12 to 19, Speak Common +25 to 49, Riding +20 to 39. |
| `mods/saintinfo.c:310` | Intelligence +8 to 15, Latin +15 to 29, Read & Write +25 to 49. The party's standing with the Fugger and with the Medici rises by 20 to 39 each. |
| `mods/saintinfo.c:313` | Edged +20 to 39, Alchemy +10 to 19. |
| `mods/saintinfo.c:315` | An edged weapon of the one prayed for counts 10 points better in quality. Edged +20 to 39, Alchemy +10 to 19. |
| `mods/saintinfo.c:316` | May raise the reputation in the nearest town by 20 to 39. Charisma +12 to 19, the skills of the weapons in hand +20, Healing +20 to 39. |
| `mods/saintinfo.c:317` | In combat it raises the skills of the weapons in hand, not the quality of the weapons and armor. |
| `mods/saintinfo.c:318` | Every member's weapon and armor count 10 points better in quality. May raise the reputation in the nearest town by 20 to 39. Charisma +12 to 19, the skills of the weapons in hand +20, Healing +20 to 39. |
| `mods/saintinfo.c:318` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:319` | Charisma +10 to 19, Healing +20 to 39. The party can cross water as if it were land. |
| `mods/saintinfo.c:322` | Every weapon skill +15 to 29, Stealth +20 to 39, Woodwise and Streetwise +10 to 19. |
| `mods/saintinfo.c:325` | May raise the reputation in the nearest town by 10 to 19. Charisma +6 to 11, Endurance +4 to 8, Flails +15 to 29. |
| `mods/saintinfo.c:326` | Flails and Endurance instead of Agility and Riding; the reputation anywhere, not only in his lands. |
| `mods/saintinfo.c:327` | May raise the reputation in Nancy (Lorraine) by 10 to 19. Agility and Charisma +6 to 11, Riding +40 to 79. |
| `mods/saintinfo.c:327` | No reputation in Russia, Greece, Sicily and Apulia, which are not in the game. |
| `mods/saintinfo.c:328` | May raise the reputation by 15 to 24 in Strassburg or Basel (nowhere else). Perception +6 to 11. |
| `mods/saintinfo.c:331` | Perception +10 to 19, Charisma +4 to 8, every weapon skill +8 to 22, Speak Common +8 to 15. |
| `mods/saintinfo.c:334` | Heals 30% of lost Endurance. Every weapon skill +8 to 22. |
| `mods/saintinfo.c:337` | @FIRE1 Heals 30% of lost Endurance and 30% of lost Strength. Charisma +6 to 11, Alchemy +10 to 19, Healing +15 to 29. The party can cross water as if it were land. |
| `mods/saintinfo.c:338` | The fire protection is only for the one prayed for, not the party; the crossing of water is not in the text; nothing against animals. |
| `mods/saintinfo.c:339` | Fire protection 50 for every member. One who wears armor has 30% of lost Endurance and Strength healed. Alchemy +10 to 19, Healing +15 to 29. |
| `mods/saintinfo.c:339` | Nothing against animals. |
| `mods/saintinfo.c:340` | Charisma +15 to 24, Strength +12 to 19, Edged, Impact, Polearms, Speak Common, Latin and Read & Write +15 to 29. @ARM2 |
| `mods/saintinfo.c:341` | The armor is against every blow, not only missiles. |
| `mods/saintinfo.c:342` | Armor two levels thicker against missiles. Charisma +15 to 24, Strength +12 to 19, Edged, Impact, Polearms, Speak Common, Latin and Read & Write +15 to 29. |
| `mods/saintinfo.c:344` | No reputation in Greece and Malta, which are not in the game. |
| `mods/saintinfo.c:349` | Charisma +15 to 29. |
| `mods/saintinfo.c:352` | Charisma +8 to 15, Strength +12 to 19, Perception lowered by half its maximum, Speak Common, Latin and Healing +10 to 19, Edged +15 to 29. |
| `mods/saintinfo.c:355` | May lower the reputation in the nearest town by 1 to 4. Intelligence and Perception +6 to 11, Alchemy and Riding +10 to 19, Stealth +40 to 79. |
| `mods/saintinfo.c:361` | Heals all lost Endurance and Strength. Agility +8 to 15, Perception +6 to 11, Healing +50 to 139. |
| `mods/saintinfo.c:364` | Intelligence +15 to 29, Read & Write +30 to 89. The party can cross water as if it were land. |
| `mods/saintinfo.c:365` | No reputation with the Dominicans in its help. |
| `mods/saintinfo.c:367` | Intelligence +12 to 19, Alchemy +20 to 39, Read & Write +30 to 59. Endurance and Strength below 9 are raised to 9. |
| `mods/saintinfo.c:370` | Heals 30% of lost Endurance. Charisma lowered by 6 to 11, Alchemy +6 to 17, Artifice +35 to 69. |
| `mods/saintinfo.c:373` | Heals 20% of lost Endurance and 20% of lost Strength. Healing +10 to 19, Artifice +8 to 15. |
| `mods/saintinfo.c:376` | Heals all lost Endurance and Strength. Charisma +10 to 19. |
| `mods/saintinfo.c:379` | Heals 10% of lost Endurance and 10% of lost Strength. Agility +12 to 19, Bows +20 to 39, Riding +10 to 19. |
| `mods/saintinfo.c:381` | Heals 10% of lost Endurance and Strength. Agility +12 to 19, Bows +20 to 39, the other weapon skills +6 to 11, Riding +10 to 19. |
| `mods/saintinfo.c:382` | Heals 20% of lost Endurance and 10% of lost Strength. Charisma +6 to 11, Speak Common +30 to 59, Latin +20 to 39. |
| `mods/saintinfo.c:383` | No reputation in its help (Poland and Cracow: no such places in the game). |
| `mods/saintinfo.c:384` | May raise the reputation by 10 to 19 in Posen or Bromberg (nowhere else). Heals 20% of lost Endurance and 10% of lost Strength. Charisma +6 to 11, Speak Common +30 to 59, Latin +20 to 39. |
| `mods/saintinfo.c:384` | No reputation in Cracow, which is not in the game. |
| `mods/saintinfo.c:385` | In Pressburg, may raise the reputation by 15 to 24. Charisma +6 to 11, Intelligence +8 to 15, the skills of the weapons in hand +15 to 24, Speak Common +6 to 11, Riding +10 to 19. |
| `mods/saintinfo.c:386` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:388` | Heals 20% of lost Endurance and 10% of lost Strength. Charisma +10 to 19, Speak Common +25 to 49. |
| `mods/saintinfo.c:391` | Heals 40% of lost Endurance and 20% of lost Strength. Charisma +6 to 11. |
| `mods/saintinfo.c:394` | Heals 40% of lost Endurance and 20% of lost Strength. Healing +30 to 59. |
| `mods/saintinfo.c:397` | Charisma +6 to 11, Endurance +4 to 8, the skills of the weapons in hand +15 to 24, Flails +15 to 29. |
| `mods/saintinfo.c:398` | Flails instead of Riding. |
| `mods/saintinfo.c:399` | Charisma +6 to 11, the skills of the weapons in hand +15 to 24, Riding +25 to 49. |
| `mods/saintinfo.c:399` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:400` | Strength and Endurance +4 to 8, Speak Common and Woodwise +4 to 7, Healing +10 to 19, Artifice +12 to 23. |
| `mods/saintinfo.c:403` | Intelligence +12 to 23, Speak Common and Latin +12 to 26, Read & Write +15 to 29, Healing +10 to 19. |
| `mods/saintinfo.c:404` | No Religion and no reputation at monasteries and universities; instead Speak Common and Healing. |
| `mods/saintinfo.c:405` | In a town with a monastery or a university, may raise its reputation by 10 to 19. Intelligence +12 to 23, Latin +12 to 26, Read & Write +15 to 29, Religion +25 to 49. |
| `mods/saintinfo.c:406` | Heals 10% of lost Endurance and 10% of lost Strength. Charisma +10 to 19, Stealth, Healing and Speak Common +6 to 11. |
| `mods/saintinfo.c:409` | Heals all lost Endurance and 20% of lost Strength. Charisma +8 to 15, the skills of the weapons in hand +15 to 24, Speak Common +10 to 19. |
| `mods/saintinfo.c:410` | Only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:412` | Charisma +10 to 19, Agility +12 to 23. At the party's next step in the overland view it is carried to the nearest town. |
| `mods/saintinfo.c:413` | No Endurance lost. |
| `mods/saintinfo.c:414` | Charisma +10 to 19, Agility +12 to 23. One time in two, the one prayed for loses 3 to 8 Endurance (not below 1). At the party's next step in the overland view it is carried to the nearest town. |
| `mods/saintinfo.c:415` | May raise the reputation by 15 to 24 in St. Joachimsthal, Bürglitz, Prag, Kuttenberg, Olmütz or Brünn (nowhere else). Perception and Strength +6 to 11, Intelligence +8 to 13, the skills of the weapons in hand +8 to 15, Riding +8 to 15. |
| `mods/saintinfo.c:416` | No reputation with nobles in its help, and only the skills of the weapons in hand, not all weapon skills. |
| `mods/saintinfo.c:418` | Heals 20% of lost Endurance. Charisma +6 to 11, Artifice +6 to 11, Speak Common +20 to 39. For a week no ambush takes the party by surprise (bandits and the like). |
| `mods/saintinfo.c:419` | No faster travel; instead, a week safe from ambushes. |
| `mods/saintinfo.c:420` | The party travels twice as fast for a week. Heals 20% of lost Endurance. Charisma +6 to 11, Artifice +6 to 11, Speak Common +20 to 39. |
| `mods/saintinfo.c:421` | Agility +8 to 15, Woodwise +8 to 15, Riding +10 to 19. For a week no ambush takes the party by surprise (bandits and the like). |
| `mods/saintinfo.c:424` | Charisma +10 to 19, Woodwise +6 to 11, Speak Common +25 to 49. |
| `mods/saintinfo.c:427` | Charisma +10 to 19, Woodwise +8 to 15, Speak Common +20 to 39. |
| `mods/saintinfo.c:428` | No reputation in its help. |
| `mods/saintinfo.c:429` | May raise the reputation by 10 to 19 in Groningen, Leer, Osnabrück, Zwolle, Deventer, Münster, Nymwegen or Elburg (nowhere else). Charisma +10 to 19, Woodwise +8 to 15, Speak Common +20 to 39. |
| `mods/saintinfo.c:430` | Charisma +8 to 15, Intelligence +6 to 11, Woodwise and Riding +6 to 11, Speak Common +20 to 39. |
| `mods/saintinfo.c:431` | No reputation in its help. |
| `mods/saintinfo.c:433` | Heals 20% of lost Endurance and 5% of lost Strength. Perception +6 to 11, Streetwise +6 to 11. |
| `mods/saintinfo.c:445` | Meant as protection against fire, but the game adds it to the armor instead, permanently (with the fix "No invulnerability from fire protection" on, it does nothing). |
| `mods/saintinfo.c:446` | Meant as protection against fire, it gives the one prayed for armor +32 in battle instead, permanently. |
| `mods/saintinfo.c:448` | Every member's worn body and leg armor +10 quality, permanently, piling up with each prayer. |
| `mods/saintinfo.c:452` | May raise the reputation by 10 to 19 in St. Joachimsthal, Bürglitz, Kuttenberg, Olmütz or Brünn (nowhere else); in Prag it goes to a place picked at random. |
| `mods/saintinfo.c:456` | Every member: fire protection 90 permanently (and an armor bonus, which the fix "No invulnerability from fire protection" cancels). |
| `mods/saintinfo.c:457` | Every member: fire protection 90 and armor +48, both permanent (meant as protection against fire). |
| `mods/saintinfo.c:488` | This is the help the texts and the manual give St. Paul the Simple: the two Pauls are mixed up (the fix "The two St. Pauls do what their texts say" sets this right). |
| `mods/saintinfo.c:489` | This is St. Thomas Aquinas's help: the two Pauls are mixed up (the fix "The two St. Pauls do what their texts say" sets this right). |
| `mods/saintinfo.c:516` | A saint's help lasts about a day, unless said otherwise. |
| `mods/sainttexts.c:79` | Endurance (healing only) |
| `mods/sainttexts.c:84` | Endurance (healing only) |
| `mods/sainttexts.c:89` | Strength and Endurance (healing only) |
| `mods/sainttexts.c:105` | may double party travel speed |
| `mods/sainttexts.c:274` | prevents death from wounds for a period (strength never goes below 1) |
| `mods/sainttexts.c:290` | heals a small amount of Endurance |
| `mods/sainttexts.c:298` | a modest increase to Charisma, a good increase to all weapons skills |
| `mods/sainttexts.c:305` | Enhances ALL skills by a small amount plus one for every five points of virtue |
| `mods/sainttexts.c:310` | every skill by a modest amount |
| `mods/savecheck.c:26` | the save could not be read |
| `mods/savecheck.c:30` | the save header is incomplete |
| `mods/savecheck.c:36` | the saved date is outside the game's calendar |
| `mods/savecheck.c:37` | the saved location is outside the world |
| `mods/savecheck.c:41` | the character records are incomplete |
| `mods/savecheck.c:43` | the event count exceeds the game's table |
| `mods/savecheck.c:46` | the event records are incomplete |
| `mods/savecheck.c:48` | the location count exceeds the game's table |
| `mods/savecheck.c:49` | the location records are incomplete |
| `mods/savecheck.c:111` | the battle-file header is incomplete |
| `mods/savecheck.c:115` | there is not enough memory to check the battle file |
| `mods/savecheck.c:120` | the battle variables are incomplete or corrupt |
| `mods/savecheck.c:125` | the battle file has too many floors |
| `mods/savecheck.c:130` | a saved battle floor is incomplete or corrupt |
| `mods/savecheck.c:140` | a battle work file is incomplete or corrupt |
| `mods/saves.c:82` | Ironman 3f2a |
| `mods/saves.c:85` | An Ironman game cannot go back to a save. To load another game, quit to the start screen. |
| `mods/saves.c:114` | the save could not be opened |
| `mods/saves.c:125` | the battle file could not be opened |
| `mods/saves.c:130` | Cannot load %.15s because %s. |
| `mods/saves.c:216` | Autosave before Prag |
| `mods/saves.c:216` | Ironman run, day 1 |
| `mods/saves.c:288` | the card's start |
| `mods/saves.c:325` | the file is not there |
| `mods/saves.c:331` | the store rooms at its end are incomplete |
| `mods/saves.c:337` | its battle file is not there |
| `mods/saves.c:345` | The save was not written whole (%.15s: %s). No older save was removed. Is the disk full? |
| `mods/saves.c:359` | Could not save. |
| `mods/saves.c:363` | Saved (an Ironman game keeps one save, saved over as you go) |
| `mods/saves.c:412` | The game does not allow saving while staying at an inn or camping: leave first (the days already spent are not given back). |
| `mods/saves.c:413` | The game does not allow saving during a battle. |
| `mods/saves.c:414` | The game does not allow saving on this screen: leave it first (saving works on a card, in the overland view or in a town). |
| `mods/saves.c:436` | The game does not allow loading here. |
| `mods/saves.c:445` | Difficulty is now set to ... |
| `mods/saves.c:467` | Not enough memory to open the Load screen. |
| `mods/saves.c:492` | Loading is irreversable. Proceed? |
| `mods/saves.c:543` | That save could not be read. |
| `mods/saves.c:562` | Loaded %s: a battle, paused (Space resumes it) |
| `mods/saves.c:616` | Saved: %s (%s), in place of the old save |
| `mods/saves.c:617` | Saved: %s (%s) |
| `mods/saves.c:627` | Could not save. |
| `mods/saves.c:645` | Saved (an Ironman game keeps one save, saved over as you go) |
| `mods/saves.c:693` | use your horses |
| `mods/saves.c:713` | Autosave: battle |
| `mods/saves.c:745` | Ironman %04x |
| `mods/saves.c:747` | An Ironman game: it saves itself as you go, over one save. There is no going back. |
| `mods/saves.c:779` | Ironman: the game closes once it can save, after this battle. Close again to quit at once (the game then goes back to the last save). |
| `mods/saves.c:780` | Ironman: the game saves and closes once this encounter is over. Close again to quit at once (the game then goes back to the last save). |
| `mods/saves.c:781` | Ironman: the game saves and closes once you leave this card. Close again to quit at once (the game then goes back to the last save). |
| `mods/saves.c:782` | Ironman: the game saves and closes once this text is closed. Close again to quit at once (the game then goes back to the last save). |
| `mods/saves.c:783` | Ironman: saving, then closing. Close again to quit at once (the game then goes back to the last save). |
| `mods/saves.c:804` | Start or load a game first. |
| `mods/saves.c:812` | Loading from here works once a game is running; until then, load from the start screen. |
| `mods/saves.c:814` | Buffer dealloc error |
| `mods/saves.c:816` | That save could not be read. |
| `mods/saves.c:861` | No quicksave yet (Ctrl+S makes one). |
| `mods/saves.c:907` | An Ironman game is saved as it is left, and a save waits until %s: then quit. |
| `mods/saves.c:923` | Buffer dealloc error |
| `mods/saves.c:923` | Insufficient system memory |
| `mods/saves.c:923` | Corrupt file- |
| `mods/savesview.c:51` | %.14s %d %.3s |
| `mods/sfx.c:51` | an attack that misses |
| `mods/sfx.c:51` | a parried or blocked blow |
| `mods/sfx.c:51` | a blow that lands |
| `mods/sfx.c:52` | a heavy blow that knocks back |
| `mods/sfx.c:52` | a man's death |
| `mods/sfx.c:52` | a bow or crossbow shot |
| `mods/sfx.c:52` | a handgun shot |
| `mods/sfx.c:52` | a potion bursting |
| `mods/sfx.c:53` | a magical effect |
| `mods/sfx.c:53` | hidden enemies appear |
| `mods/sfx.c:53` | "cannot go there" |
| `mods/sfx.c:53` | a beast's or a monster's death (a wolf, a spider, a demon: not a man's cry) |
| `mods/sfx.c:614` | %d sounds written to %s |
| `mods/sharedstore.c:127` | This inn's own store room holds too many kinds of items to join the store room shared by every inn (Darklands+): its items stay at this inn until some are taken out. |
| `mods/sheetview.c:266` | No %s is left in the party's pack. |
| `mods/sheetview.c:268` | %s cannot carry another kind of item. |
| `mods/sheetview.c:273` | The %s could not be handed to %s. |
| `mods/sheetview.c:301` |  Nothing changes: %s's %s already stands %d above its maximum, and a dose adds only what goes past that. |
| `mods/sheetview.c:318` | %s drinks the %s. |
| `mods/sheetview.c:374` | No spare %s is left in the party's pack. |
| `mods/sheetview.c:381` | %s rides the %s. |
| `mods/sheetview.c:383` | %s carries the %s, but rides the better %s. |
| `mods/sheetview.c:386` | split all potions of one type |
| `mods/sheetview.c:410` | %s: already split evenly. |
| `mods/sheetview.c:411` | %s split evenly: |
| `mods/sheetview.c:430` | %s takes up %s%s. |
| `mods/sheetview.c:431` | Wielding %s%s asks more Virtue than %s has. |
| `mods/sheetview.c:432` | %s%s cannot be readied. |
| `mods/sheetview.c:443` | %s drinks the %s. |
| `mods/sheetview.c:447` | The %s is marked Keep: unmark it before dropping it. |
| `mods/sheetview.c:463` | Left behind: the %s (%d). Undo takes them back. |
| `mods/sheetview.c:463` | Left behind: a %s. Undo takes it back. |
| `mods/sheetview.c:515` | Taken back: the %s (%d); no room for the other %d: Undo again once there is. |
| `mods/sheetview.c:516` | Taken back: the %s (%d). |
| `mods/sheetview.c:516` | Taken back: the %s. |
| `mods/sheetview.c:517` | The %s cannot be taken back yet (no room): Undo again once there is. |
| `mods/sheetview.c:522` | %s takes up %s%s. |
| `mods/sheetview.c:523` | Wielding %s%s asks more Virtue than %s has. |
| `mods/sheetview.c:524` | %s%s cannot be readied. |
| `mods/sheetview.c:528` | %s puts %s%s away. |
| `mods/sheetview.c:534` | %s cannot carry another kind of item. |
| `mods/sheetview.c:536` | %s gives the %s to %s. |
| `mods/sheetview.c:536` | %s gives a %s to %s. |
| `mods/sheetview.c:537` | %s cannot take the %s. |
| `mods/sheetview.c:541` | The %s is marked Keep: unmark it before dropping it. |
| `mods/sheetview.c:548` | Left behind: the %s (%d). Undo takes them back. |
| `mods/sheetview.c:548` | Left behind: a %s. Undo takes it back. |
| `mods/sheetview.c:556` | %s drinks the %s. |
| `mods/stairsfix.c:158` | These stairs have no safe arrival. The member stays on this floor. |
| `mods/styles.c:18` | Skirmisher, hand to hand |
| `mods/styles.c:20` | As in the original game: they wait for your orders. |
| `mods/styles.c:21` | Shoots throughout the fight, each archer at a different enemy; fights hand to hand only when reached, then shoots again. |
| `mods/styles.c:22` | Shoots while the enemy approaches (if they have a missile weapon); once the enemy is close, fights hand to hand to the end of the fight. |
| `mods/styles.c:23` | Fights hand to hand to the end of the fight. |
| `mods/styles.c:24` | Goes straight for the enemy, their archers first. |
| `mods/styles.c:26` | This only sets what they do when you haven't given an order. No bonus, no penalty: an order you give is carried out, then they go back to this. |
| `mods/teachers.c:25` | Blacksmiths' guild |
| `mods/teachers.c:25` | In the daytime, go to the blacksmiths' guild and choose "request a meeting with the guild's masters". |
| `mods/teachers.c:26` | Swordsmiths' guild |
| `mods/teachers.c:26` | In the daytime, go to the swordsmiths' guild and choose "request a meeting with the guild's masters". |
| `mods/teachers.c:27` | Armorers' guild |
| `mods/teachers.c:27` | In the daytime, go to the armorers' guild and choose "request a meeting with the guild's masters". |
| `mods/teachers.c:28` | Bowyers' guild |
| `mods/teachers.c:28` | In the daytime, go to the bowyers' and gunsmiths' guild and choose "request a meeting with the guild's masters". |
| `mods/teachers.c:29` | Artificers' guild |
| `mods/teachers.c:29` | In the daytime, go to the artificers' guild and choose "request a meeting with the guild's masters". |
| `mods/teachers.c:31` | The guild only lets in a party with enough fame, reputation in this town and {Charisma}  |
| `mods/teachers.c:31` | (otherwise its street leads only to the shop). While the guild is split by a dispute, its masters want help with that first. |
| `mods/teachers.c:109` | While the guild is split by a dispute, its masters want help with that first. |
| `mods/teachers.c:119` | A guild here is split by a dispute, and its masters want help with that first. |
| `mods/teachers.c:122` | The guild would receive the party now, in the daytime. |
| `mods/teachers.c:122` | The guild would not receive the party yet (it needs more fame, reputation here or {Charisma}). |
| `mods/teachers.c:123` | the guild won't receive you |
| `mods/teachers.c:130` | In the daytime, go to the university and choose "a teacher you can hire". |
| `mods/teachers.c:131` | They may say no (it depends on {Perception}, {Intelligence}, {Latin}, the party's best {Alchemy} and fame). A refusal takes two hours, shuts their door for a week and may lower the party's reputation here by 1. |
| `mods/teachers.c:138` | Go to the monastery and choose "inquire about tutoring in various disciplines". |
| `mods/teachers.c:139` | Only for a party of good name ({Virtue}, {Charisma}, reputation here), and only while no other teacher is hired in the town. After a refusal, wait two days. |
| `mods/teachers.c:146` | In the daytime, go to the physician and choose "beg him to allow you to be his students". |
| `mods/teachers.c:147` | He takes no one who already heals better than he does himself (his own {Healing} changes from week to week; visiting him shows it). Some years he takes no students. |
| `mods/teachers.c:158` | His own {Healing:%d} this week, and the party's best is %d: he will not teach you. |
| `mods/teachers.c:158` | the party heals better |
| `mods/teachers.c:159` | His own {Healing:%d} at most, and the party's best is %d: he will not teach you. |
| `mods/teachers.c:159` | the party heals better |
| `mods/teachers.c:160` | He takes no students this year. |
| `mods/teachers.c:160` | no students this year |
| `mods/teachers.c:162` | He takes no students at the moment. |
| `mods/teachers.c:162` | no students this week |
| `mods/teachers.c:163` | His own {Healing:%d} this week, and the party's best is %d: he will not teach you. |
| `mods/teachers.c:163` | the party heals better |
| `mods/teachers.c:164` | His own {Healing:%d} this week: he will teach you. |
| `mods/teachers.c:165` | His own {Healing:%d} at most, and the party's best is %d: he will not teach you. |
| `mods/teachers.c:165` | the party heals better |
| `mods/teachers.c:166` | His own {Healing:%d to %d} this week (visiting him shows which): he teaches only if it is at least the party's best, %d. |
| `mods/teachers.c:171` | In the daytime, go to Astrologists' Lane and choose "receiving additional instruction in alchemy". |
| `mods/teachers.c:172` | They may say no (it depends on {Charisma}, {Speak Common}, the party's best {Alchemy} and reputation here). After a refusal, wait two and a half days. |
| `mods/teachers.c:183` | Another teacher is hired in the town, so the monks will not teach for now. |
| `mods/teachers.c:183` | another teacher is hired |
| `mods/teachers.c:187` | Already hired: the teacher is at the inn now. |
| `mods/teachers.c:187` | hired: at the inn |
| `mods/teachers.c:224` | The guild's masters |
| `mods/teachers.c:225` | Here: choose "inquire about special training". |
| `mods/teachers.c:226` | They may say no (it depends on {Charisma}, reputation here and fame); they always agree if the guild owes the party a favor. |
| `mods/teachers.c:229` | A bug in the original game: this guild's teacher teaches no skill at all. |
| `mods/travel.c:58` | Everyone mounted |
| `mods/travel.c:104` | rough ground |
| `mods/travel.c:356` | No route there from here. |
| `mods/travel.c:382` | how far is it |
| `mods/travel.c:510` | member %d: Strength %d of %d |
| `mods/travel.c:513` | member %d: Divine Favor %d of %d, a night brings back %d |
| `mods/travel.c:515` | nobody needs rest |
| `mods/travel.c:532` | 20:00: the party makes camp (the campfire under the clock). A night in camp lasts until 5:00. |
| `mods/travel.c:533` | The party makes camp before 20:00 (the campfire under the clock): the journey ahead would run past it. |
| `mods/travel.c:542` | Travel there |
| `mods/travel.c:572` | a long step ahead |
| `mods/travel.c:620` | Travel stopped: the party could get no further along this route. |
| `mods/travel.c:699` | the river acted as a wall |
| `mods/travel.c:784` | the marked place |
| `mods/war.c:98` | pics\gate4.pic: No such file |
| `mods/war.c:147` | ...hidden option |
| `mods/ways.c:110` | left without orders |
| `mods/ways.c:120` | often change to vulnerable |

