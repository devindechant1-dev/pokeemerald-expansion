FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	.byte 0

FortreeCity_OnTransition:
	setflag FLAG_VISITED_FORTREE_CITY
	end

FortreeCity_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Man::
	goto_if_set FLAG_SYS_GAME_CLEAR, FortreeCity_ExpandedUnova_Start
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	goto_if_set FLAG_SYS_GAME_CLEAR, FortreeCity_ExpandedSinnoh_Start
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	goto_if_set FLAG_SYS_GAME_CLEAR, FortreeCity_ExpandedLegend_Start
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	goto_if_set FLAG_SYS_GAME_CLEAR, FortreeCity_ExpandedKalos_Start
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	goto_if_set FLAG_SYS_GAME_CLEAR, FortreeCity_ExpandedGalar_Start
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_SawGiganticPokemonInSky:
	.string "No one believes me, but I saw this\n"
	.string "gigantic POKéMON in the sky.\p"
	.string "It seemed to squirm as it flew toward\n"
	.string "ROUTE 131.\p"
	.string "By the way… Sniff…\n"
	.string "Um… You, uh…smell singed.\p"
	.string "Were you at a volcano or something?$"

FortreeCity_Text_SomethingBlockingGym:
	.string "I want to go to the POKéMON GYM,\n"
	.string "but something's blocking the way.\p"
	.string "After all the bother I went through\n"
	.string "training on ROUTE 120…$"

FortreeCity_Text_ThisTimeIllBeatWinona:
	.string "I've got my pride-and-joy POKéMON\n"
	.string "with me. This time, I'll beat WINONA.$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
	.string "The ground absorbs rainwater, and\n"
	.string "trees grow by drinking that water…\p"
	.string "Our FORTREE CITY exists because\n"
	.string "there's both water and soil.$"

FortreeCity_Text_EveryoneHealthyAndLively:
	.string "The CITY consists of homes built on\n"
	.string "trees.\p"
	.string "Perhaps because of that lifestyle,\n"
	.string "everyone is healthy and lively.\p"
	.string "Why, even myself--I feel as if I've\n"
	.string "grown thirty years younger.$"

FortreeCity_Text_BugPokemonComeThroughWindow:
	.string "Living on top of trees is okay.\p"
	.string "But sometimes BUG POKéMON come in\n"
	.string "through windows.\l"
	.string "It can be really startling.$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
	.string "There are POKéMON that evolve when\n"
	.string "you trade them! That's what I heard.$"

FortreeCity_Text_SomethingUnseeable:
	.string "Something unseeable is in the way.$"

FortreeCity_Text_UnseeableUseDevonScope:
	.string "Something unseeable is in the way.\p"
	.string "Want to use the DEVON SCOPE?$"

FortreeCity_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} used the DEVON SCOPE.\p"
	.string "An invisible POKéMON became completely\n"
	.string "visible!\p"
	.string "The startled POKéMON fled!$"

FortreeCity_Text_CitySign:
	.string "FORTREE CITY\n"
	.string "“The treetop city that frolics with\l"
	.string "nature.”$"

FortreeCity_Text_GymSign:
	.string "FORTREE CITY POKéMON GYM\n"
	.string "LEADER: WINONA\p"
	.string "“The bird user taking flight into\n"
	.string "the world.”$"


FortreeCity_ExpandedLegend_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_SUICUNE
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedLegend_SUICUNE
	getcaughtmon SPECIES_CELEBI
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedLegend_CELEBI
	msgbox FortreeCity_ExpandedLegend_DoneText, MSGBOX_DEFAULT
	goto FortreeCity_ExpandedLegend_End
FortreeCity_ExpandedLegend_SUICUNE::
	msgbox FortreeCity_ExpandedLegend_SUICUNEText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedLegend_End
	setwildbattle SPECIES_SUICUNE, 60
	dowildbattle
	goto FortreeCity_ExpandedLegend_End
FortreeCity_ExpandedLegend_CELEBI::
	msgbox FortreeCity_ExpandedLegend_CELEBIText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedLegend_End
	setwildbattle SPECIES_CELEBI, 50
	dowildbattle
	goto FortreeCity_ExpandedLegend_End
FortreeCity_ExpandedLegend_End::
	release
	end
FortreeCity_ExpandedLegend_DoneText:
	.string "The rare POKéMON have been found.$"
FortreeCity_ExpandedLegend_SUICUNEText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge SUICUNE?$"
FortreeCity_ExpandedLegend_CELEBIText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge CELEBI?$"

FortreeCity_ExpandedSinnoh_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_SHAYMIN
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedSinnoh_SHAYMIN
	getcaughtmon SPECIES_MESPRIT
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedSinnoh_MESPRIT
	msgbox FortreeCity_ExpandedSinnoh_DoneText, MSGBOX_DEFAULT
	goto FortreeCity_ExpandedSinnoh_End
FortreeCity_ExpandedSinnoh_SHAYMIN::
	msgbox FortreeCity_ExpandedSinnoh_SHAYMINText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedSinnoh_End
	setwildbattle SPECIES_SHAYMIN, 50
	dowildbattle
	goto FortreeCity_ExpandedSinnoh_End
FortreeCity_ExpandedSinnoh_MESPRIT::
	msgbox FortreeCity_ExpandedSinnoh_MESPRITText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedSinnoh_End
	setwildbattle SPECIES_MESPRIT, 50
	dowildbattle
	goto FortreeCity_ExpandedSinnoh_End
FortreeCity_ExpandedSinnoh_End::
	release
	end
FortreeCity_ExpandedSinnoh_DoneText:
	.string "The rare POKéMON have been found.$"
FortreeCity_ExpandedSinnoh_SHAYMINText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge SHAYMIN?$"
FortreeCity_ExpandedSinnoh_MESPRITText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge MESPRIT?$"

FortreeCity_ExpandedUnova_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_TORNADUS
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedUnova_TORNADUS
	getcaughtmon SPECIES_THUNDURUS
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedUnova_THUNDURUS
	getcaughtmon SPECIES_LANDORUS
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedUnova_LANDORUS
	msgbox FortreeCity_ExpandedUnova_DoneText, MSGBOX_DEFAULT
	goto FortreeCity_ExpandedUnova_End
FortreeCity_ExpandedUnova_TORNADUS::
	msgbox FortreeCity_ExpandedUnova_TORNADUSText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedUnova_End
	setwildbattle SPECIES_TORNADUS, 60
	dowildbattle
	goto FortreeCity_ExpandedUnova_End
FortreeCity_ExpandedUnova_THUNDURUS::
	msgbox FortreeCity_ExpandedUnova_THUNDURUSText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedUnova_End
	setwildbattle SPECIES_THUNDURUS, 60
	dowildbattle
	goto FortreeCity_ExpandedUnova_End
FortreeCity_ExpandedUnova_LANDORUS::
	msgbox FortreeCity_ExpandedUnova_LANDORUSText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedUnova_End
	setwildbattle SPECIES_LANDORUS, 60
	dowildbattle
	goto FortreeCity_ExpandedUnova_End
FortreeCity_ExpandedUnova_End::
	release
	end
FortreeCity_ExpandedUnova_DoneText:
	.string "The rare POKéMON have been found.$"
FortreeCity_ExpandedUnova_TORNADUSText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge TORNADUS?$"
FortreeCity_ExpandedUnova_THUNDURUSText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge THUNDURUS?$"
FortreeCity_ExpandedUnova_LANDORUSText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge LANDORUS?$"

FortreeCity_ExpandedKalos_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_XERNEAS
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedKalos_XERNEAS
	getcaughtmon SPECIES_YVELTAL
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedKalos_YVELTAL
	getcaughtmon SPECIES_ZYGARDE
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedKalos_ZYGARDE
	msgbox FortreeCity_ExpandedKalos_DoneText, MSGBOX_DEFAULT
	goto FortreeCity_ExpandedKalos_End
FortreeCity_ExpandedKalos_XERNEAS::
	msgbox FortreeCity_ExpandedKalos_XERNEASText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedKalos_End
	setwildbattle SPECIES_XERNEAS, 70
	dowildbattle
	goto FortreeCity_ExpandedKalos_End
FortreeCity_ExpandedKalos_YVELTAL::
	msgbox FortreeCity_ExpandedKalos_YVELTALText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedKalos_End
	setwildbattle SPECIES_YVELTAL, 70
	dowildbattle
	goto FortreeCity_ExpandedKalos_End
FortreeCity_ExpandedKalos_ZYGARDE::
	msgbox FortreeCity_ExpandedKalos_ZYGARDEText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedKalos_End
	setwildbattle SPECIES_ZYGARDE, 70
	dowildbattle
	goto FortreeCity_ExpandedKalos_End
FortreeCity_ExpandedKalos_End::
	release
	end
FortreeCity_ExpandedKalos_DoneText:
	.string "The rare POKéMON have been found.$"
FortreeCity_ExpandedKalos_XERNEASText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge XERNEAS?$"
FortreeCity_ExpandedKalos_YVELTALText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge YVELTAL?$"
FortreeCity_ExpandedKalos_ZYGARDEText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge ZYGARDE?$"

FortreeCity_ExpandedGalar_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_ZARUDE
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedGalar_ZARUDE
	getcaughtmon SPECIES_ENAMORUS
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_ExpandedGalar_ENAMORUS
	msgbox FortreeCity_ExpandedGalar_DoneText, MSGBOX_DEFAULT
	goto FortreeCity_ExpandedGalar_End
FortreeCity_ExpandedGalar_ZARUDE::
	msgbox FortreeCity_ExpandedGalar_ZARUDEText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedGalar_End
	setwildbattle SPECIES_ZARUDE, 50
	dowildbattle
	goto FortreeCity_ExpandedGalar_End
FortreeCity_ExpandedGalar_ENAMORUS::
	msgbox FortreeCity_ExpandedGalar_ENAMORUSText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_ExpandedGalar_End
	setwildbattle SPECIES_ENAMORUS, 60
	dowildbattle
	goto FortreeCity_ExpandedGalar_End
FortreeCity_ExpandedGalar_End::
	release
	end
FortreeCity_ExpandedGalar_DoneText:
	.string "The rare POKéMON have been found.$"
FortreeCity_ExpandedGalar_ZARUDEText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge ZARUDE?$"
FortreeCity_ExpandedGalar_ENAMORUSText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge ENAMORUS?$"
