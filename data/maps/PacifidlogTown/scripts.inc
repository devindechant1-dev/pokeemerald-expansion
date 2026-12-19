PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	goto_if_set FLAG_SYS_GAME_CLEAR, PacifidlogTown_EventScript_CreationTrio
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
	.string "The sea between PACIFIDLOG and\n"
	.string "SLATEPORT has a fast-running tide.\p"
	.string "If you decide to SURF, you could end\n"
	.string "up swept away somewhere else.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "See, isn't it neat?\n"
	.string "These houses are on water!\p"
	.string "I was born here!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "The SKY PILLAR?\p"
	.string "…Oh, you must mean that tall, tall\n"
	.string "tower a little further out.\p"
	.string "If you asked me, I wouldn't climb it.\n"
	.string "It's too scary to get up that high.\p"
	.string "Life at sea level in PACIFIDLOG,\n"
	.string "that suits me fine.$"

PacifidlogTown_Text_TownSign:
	.string "PACIFIDLOG TOWN\p"
	.string "“Where the morning sun smiles upon\n"
	.string "the waters.”$"


PacifidlogTown_EventScript_CreationTrio::
	lock
	faceplayer
	getcaughtmon SPECIES_DIALGA
	goto_if_eq VAR_RESULT, FALSE, PacifidlogTown_EventScript_Dialga
	getcaughtmon SPECIES_PALKIA
	goto_if_eq VAR_RESULT, FALSE, PacifidlogTown_EventScript_Palkia
	msgbox PacifidlogTown_Text_CreationComplete, MSGBOX_DEFAULT
	goto PacifidlogTown_EventScript_CreationEnd
PacifidlogTown_EventScript_Dialga::
	msgbox PacifidlogTown_Text_DialgaOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PacifidlogTown_EventScript_CreationEnd
	setwildbattle SPECIES_DIALGA, 70
	dowildbattle
	goto PacifidlogTown_EventScript_CreationEnd
PacifidlogTown_EventScript_Palkia::
	msgbox PacifidlogTown_Text_PalkiaOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PacifidlogTown_EventScript_CreationEnd
	setwildbattle SPECIES_PALKIA, 70
	dowildbattle
PacifidlogTown_EventScript_CreationEnd::
	release
	end
PacifidlogTown_Text_DialgaOffer:
	.string "Time is twisting near SKY PILLAR.\p"
	.string "Will you challenge DIALGA?$"
PacifidlogTown_Text_PalkiaOffer:
	.string "Space itself is shifting.\p"
	.string "Will you challenge PALKIA?$"
PacifidlogTown_Text_CreationComplete:
	.string "Time and space are in balance.\p"
	.string "Seek the spirits at MT. PYRE.$"
