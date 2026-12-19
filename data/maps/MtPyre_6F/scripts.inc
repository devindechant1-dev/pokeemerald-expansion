MtPyre_6F_MapScripts::
	.byte 0

MtPyre_6F_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieIntro, MtPyre_6F_Text_ValerieDefeat, MtPyre_6F_EventScript_RegisterValerie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_6F_EventScript_RematchValerie
	msgbox MtPyre_6F_Text_ValeriePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_6F_Text_ValerieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VALERIE_1
	release
	end

MtPyre_6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieRematchIntro, MtPyre_6F_Text_ValerieRematchDefeat
	msgbox MtPyre_6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_EventScript_Cedric::
	trainerbattle_single TRAINER_CEDRIC, MtPyre_6F_Text_CedricIntro, MtPyre_6F_Text_CedricDefeat
	goto_if_set FLAG_SYS_GAME_CLEAR, MtPyre_6F_EventScript_GiratinaGate
	msgbox MtPyre_6F_Text_CedricPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_Text_ValerieIntro:
	.string "When I'm here…\n"
	.string "A curious power flows into me…$"

MtPyre_6F_Text_ValerieDefeat:
	.string "The power is ebbing away…$"

MtPyre_6F_Text_ValeriePostBattle:
	.string "Perhaps the power is from the spirits\n"
	.string "of POKéMON in fitful sleep here…$"

MtPyre_6F_Text_ValerieRegister:
	.string "Fufufu… I lost the match, but…\n"
	.string "I have this little ability…\p"
	.string "Without ever laying my hands on\n"
	.string "your POKéNAV… Hiyah!$"

MtPyre_6F_Text_ValerieRematchIntro:
	.string "Behind you…\n"
	.string "What is it…$"

MtPyre_6F_Text_ValerieRematchDefeat:
	.string "Something faded away…$"

MtPyre_6F_Text_ValeriePostRematch:
	.string "The POKéMON at rest here…\n"
	.string "Sometimes, they play…$"

MtPyre_6F_Text_CedricIntro:
	.string "Have you lost your bearings?\n"
	.string "Have no fear for I am here!$"

MtPyre_6F_Text_CedricDefeat:
	.string "Weren't you lost?$"

MtPyre_6F_Text_CedricPostBattle:
	.string "I had this feeling that a lost TRAINER\n"
	.string "would be panicked and easy to beat.\p"
	.string "It's dirty and I won't try it again…$"


MtPyre_6F_EventScript_GiratinaGate::
	lock
	faceplayer
	getcaughtmon SPECIES_DIALGA
	goto_if_eq VAR_RESULT, FALSE, MtPyre_6F_EventScript_GiratinaHint
	getcaughtmon SPECIES_PALKIA
	goto_if_eq VAR_RESULT, FALSE, MtPyre_6F_EventScript_GiratinaHint
	getcaughtmon SPECIES_GIRATINA
	goto_if_ne VAR_RESULT, FALSE, MtPyre_6F_EventScript_ArceusGate
	msgbox MtPyre_6F_Text_GiratinaOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtPyre_6F_EventScript_GiratinaEnd
	setwildbattle SPECIES_GIRATINA, 70
	dowildbattle
MtPyre_6F_EventScript_GiratinaEnd::
	release
	end
MtPyre_6F_EventScript_GiratinaHint::
	msgbox MtPyre_6F_Text_GiratinaHint, MSGBOX_DEFAULT
	release
	end
MtPyre_6F_Text_GiratinaOffer:
	.string "Time and space tremble.\p"
	.string "Will you face GIRATINA?$"
MtPyre_6F_Text_GiratinaHint:
	.string "Time and space hold the key\n"
	.string "to the world beyond.$"

MtPyre_6F_EventScript_ArceusGate::
	getcaughtmon SPECIES_ARCEUS
	goto_if_ne VAR_RESULT, FALSE, MtPyre_6F_EventScript_ArceusComplete
	msgbox MtPyre_6F_Text_ArceusOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtPyre_6F_EventScript_GiratinaEnd
	setwildbattle SPECIES_ARCEUS, 80
	dowildbattle
	goto MtPyre_6F_EventScript_GiratinaEnd
MtPyre_6F_EventScript_ArceusComplete::
	msgbox MtPyre_6F_Text_ArceusComplete, MSGBOX_DEFAULT
	goto MtPyre_6F_EventScript_GiratinaEnd
MtPyre_6F_Text_ArceusOffer:
	.string "Time, space and shadows unite.\p"
	.string "Will you challenge ARCEUS?$"
MtPyre_6F_Text_ArceusComplete:
	.string "The ancient powers are in harmony.$"
