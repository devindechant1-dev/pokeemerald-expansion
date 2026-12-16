InsideOfTruck_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, InsideOfTruck_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Colosseum_Outskirt_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, InsideOfTruck_OnResume
	.byte 0

InsideOfTruck_OnLoad:
	setmetatile 4, 1, METATILE_InsideOfTruck_ExitLight_Top, FALSE
	setmetatile 4, 2, METATILE_InsideOfTruck_ExitLight_Mid, FALSE
	setmetatile 4, 3, METATILE_InsideOfTruck_ExitLight_Bottom, FALSE
	end

InsideOfTruck_OnResume:
	end

Colosseum_Outskirt_OnFrame:
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 0, Colosseum_Outskirt_Welcome
	.2byte 0

Colosseum_Outskirt_Welcome::
	lockall
	fadescreen FADE_TO_BLACK
	msgbox Colosseum_Outskirt_Text_Prologue, MSGBOX_DEFAULT
	fadescreen FADE_FROM_BLACK
	msgbox Colosseum_Outskirt_Text_Welcome, MSGBOX_DEFAULT
	givemon SPECIES_UMBREON, 26
	givemon SPECIES_ESPEON, 25
	additem ITEM_POKE_BALL, 5
	msgbox Colosseum_Outskirt_Text_Partners, MSGBOX_DEFAULT
	goto InsideOfTruck_EventScript_SetIntroFlags
	end

Colosseum_Outskirt_Text_Partners:
	.string "UMBREON and ESPEON are ready.\n"
	.string "Your partners are counting on you!$"

Colosseum_Outskirt_Text_Prologue:
	.string "ORRE REGION...\\p"
	.string "Beyond the cities lies a desert\\n"
	.string "where few wild POKéMON roam.\\p"
	.string "Once a member of TEAM SNAGEM,\\n"
	.string "you have left your old life behind.\\p"
	.string "With two loyal partners, you\\n"
	.string "seek refuge at a roadside stop.$"

Colosseum_Outskirt_Text_Welcome:
	.string "OUTSKIRT STAND\p"
	.string "A lonely stop in the desert.\n"
	.string "Team Snagem is behind you now.\p"
	.string "A new journey awaits.$"

InsideOfTruck_EventScript_SetIntroFlags::
	lockall
	setflag FLAG_HIDE_MAP_NAME_POPUP
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, InsideOfTruck_EventScript_SetIntroFlagsMale
	goto_if_eq VAR_RESULT, FEMALE, InsideOfTruck_EventScript_SetIntroFlagsFemale
	end

InsideOfTruck_EventScript_SetIntroFlagsMale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F
	setvar VAR_LITTLEROOT_INTRO_STATE, 1
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_SIBLING
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 1
	setdynamicwarp MAP_LITTLEROOT_TOWN, 3, 10
	releaseall
	end

InsideOfTruck_EventScript_SetIntroFlagsFemale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_MAYS_HOUSE_2F
	setvar VAR_LITTLEROOT_INTRO_STATE, 2
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_SIBLING
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_POKE_BALL
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 1
	setdynamicwarp MAP_LITTLEROOT_TOWN, 12, 10
	releaseall
	end

InsideOfTruck_EventScript_MovingBox::
	msgbox InsideOfTruck_Text_BoxPrintedWithMonLogo, MSGBOX_SIGN
	end

InsideOfTruck_Text_BoxPrintedWithMonLogo:
	.string "Supplies for travelers in the desert.\p"
	.string "Water, food and spare parts for\n"
	.string "the long road ahead.$"


Colosseum_Outskirt_Keeper::
	msgbox Colosseum_Outskirt_Text_Keeper, MSGBOX_NPC
	end

Colosseum_Outskirt_Traveler::
	msgbox Colosseum_Outskirt_Text_Traveler, MSGBOX_NPC
	end

Colosseum_Outskirt_Text_Keeper:
	.string "Welcome to the OUTSKIRT STAND!\p"
	.string "Not much out here but sand and\n"
	.string "crossing the desert.\\p"\n\t.string "Rest here before heading east.\\n"\n\t.string "WILLIE is outside looking for a battle.$"

Colosseum_Outskirt_Text_Traveler:
	.string "Heading toward PHENAC CITY?\p"
	.string "Keep your POKéMON close.\n"
	.string "The roads can be dangerous.$"
