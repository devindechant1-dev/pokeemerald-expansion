Route113_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route113_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route113_OnTransition
	.byte 0

Route113_OnResume:
	setstepcallback STEP_CB_ASH
	end

Route113_OnTransition:
	clearflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	call Route113_EventScript_CheckSetAshWeather
	end

Route113_EventScript_CheckSetAshWeather::
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_notbetween VAR_TEMP_0, 19, 84, Route113_EventScript_DontSetAshWeather
	setweather WEATHER_VOLCANIC_ASH
	return

Route113_EventScript_DontSetAshWeather::
	return

Route113_EventScript_Gentleman::
	goto_if_set FLAG_SYS_GAME_CLEAR, Route113_ExpandedPaldea_Gentleman_Start
	msgbox Route113_Text_AshCanBeFashionedIntoGlass, MSGBOX_NPC
	end

Route113_EventScript_NinjaBoy::
	msgbox Route113_Text_FunWalkingThroughAsh, MSGBOX_NPC
	end

Route113_EventScript_RouteSign111::
	msgbox Route113_Text_RouteSign111, MSGBOX_SIGN
	end

Route113_EventScript_RouteSignFallarbor::
	msgbox Route113_Text_RouteSignFallarbor, MSGBOX_SIGN
	end

Route113_EventScript_GlassWorkshopSign::
	msgbox Route113_Text_GlassWorkshopSign, MSGBOX_SIGN
	end

Route113_EventScript_TrainerTipsRegisterKeyItems::
	msgbox Route113_Text_TrainerTipsRegisterKeyItems, MSGBOX_SIGN
	end

Route113_EventScript_Jaylen::
	trainerbattle_single TRAINER_JAYLEN, Route113_Text_JaylenIntro, Route113_Text_JaylenDefeat
	msgbox Route113_Text_JaylenPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Dillon::
	trainerbattle_single TRAINER_DILLON, Route113_Text_DillonIntro, Route113_Text_DillonDefeat
	msgbox Route113_Text_DillonPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Madeline::
	trainerbattle_single TRAINER_MADELINE_1, Route113_Text_MadelineIntro, Route113_Text_MadelineDefeat, Route113_EventScript_RegisterMadeline
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route113_EventScript_RematchMadeline
	msgbox Route113_Text_MadelinePostBattle, MSGBOX_DEFAULT
	release
	end

Route113_EventScript_RegisterMadeline::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route113_Text_MadelineRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_MADELINE_1
	release
	end

Route113_EventScript_RematchMadeline::
	trainerbattle_rematch TRAINER_MADELINE_1, Route113_Text_MadelineRematchIntro, Route113_Text_MadelineRematchDefeat
	msgbox Route113_Text_MadelinePostRematch, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Lao::
	trainerbattle_single TRAINER_LAO_1, Route113_Text_LaoIntro, Route113_Text_LaoDefeat, Route113_EventScript_RegisterLao
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route113_EventScript_RematchLao
	msgbox Route113_Text_LaoPostBattle, MSGBOX_DEFAULT
	release
	end

Route113_EventScript_RegisterLao::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route113_Text_LaoRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LAO_1
	release
	end

Route113_EventScript_RematchLao::
	trainerbattle_rematch TRAINER_LAO_1, Route113_Text_LaoRematchIntro, Route113_Text_LaoRematchDefeat
	msgbox Route113_Text_LaoPostRematch, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Lung::
	trainerbattle_single TRAINER_LUNG, Route113_Text_LungIntro, Route113_Text_LungDefeat
	msgbox Route113_Text_LungPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Tori::
	trainerbattle_double TRAINER_TORI_AND_TIA, Route113_Text_ToriIntro, Route113_Text_ToriDefeat, Route113_Text_ToriNotEnoughMons
	msgbox Route113_Text_ToriPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Tia::
	trainerbattle_double TRAINER_TORI_AND_TIA, Route113_Text_TiaIntro, Route113_Text_TiaDefeat, Route113_Text_TiaNotEnoughMons
	msgbox Route113_Text_TiaPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Sophie::
	trainerbattle_single TRAINER_SOPHIE, Route113_Text_SophieIntro, Route113_Text_SophieDefeat
	msgbox Route113_Text_SophiePostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Coby::
	trainerbattle_single TRAINER_COBY, Route113_Text_CobyIntro, Route113_Text_CobyDefeat
	msgbox Route113_Text_CobyPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Lawrence::
	trainerbattle_single TRAINER_LAWRENCE, Route113_Text_LawrenceIntro, Route113_Text_LawrenceDefeat
	msgbox Route113_Text_LawrencePostBattle, MSGBOX_AUTOCLOSE
	end

Route113_EventScript_Wyatt::
	trainerbattle_single TRAINER_WYATT, Route113_Text_WyattIntro, Route113_Text_WyattDefeat
	msgbox Route113_Text_WyattPostBattle, MSGBOX_AUTOCLOSE
	end

Route113_Text_AshCanBeFashionedIntoGlass:
	.string "Wahahaha! Today's technology is a\n"
	.string "wondrous thing!\p"
	.string "Take this volcanic ash here.\n"
	.string "It can be fashioned into glass.$"

Route113_Text_FunWalkingThroughAsh:
	.string "It's fun walking through the volcano's\n"
	.string "ashes on the ground and grass.\p"
	.string "You can see where you walked--it's\n"
	.string "really neat!$"

Route113_Text_RouteSign111:
	.string "ROUTE 113\n"
	.string "{RIGHT_ARROW} ROUTE 111$"

Route113_Text_RouteSignFallarbor:
	.string "ROUTE 113\n"
	.string "{LEFT_ARROW} FALLARBOR TOWN$"

Route113_Text_TrainerTipsRegisterKeyItems:
	.string "TRAINER TIPS\p"
	.string "You may register one of the KEY ITEMS\n"
	.string "in your BAG as SELECT.\p"
	.string "Simply press SELECT to use\n"
	.string "the registered item conveniently.$"

Route113_Text_GlassWorkshopSign:
	.string "GLASS WORKSHOP\n"
	.string "“Turning Volcanic Ash into Glass Items”$"


Route113_ExpandedPaldea_Gentleman_Start::
	lock
	faceplayer
	getcaughtmon SPECIES_GREAT_TUSK
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_GREAT_TUSK
	getcaughtmon SPECIES_SCREAM_TAIL
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_SCREAM_TAIL
	getcaughtmon SPECIES_BRUTE_BONNET
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_BRUTE_BONNET
	getcaughtmon SPECIES_FLUTTER_MANE
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_FLUTTER_MANE
	getcaughtmon SPECIES_SLITHER_WING
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_SLITHER_WING
	getcaughtmon SPECIES_SANDY_SHOCKS
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_SANDY_SHOCKS
	getcaughtmon SPECIES_ROARING_MOON
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_ROARING_MOON
	getcaughtmon SPECIES_WALKING_WAKE
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_WALKING_WAKE
	getcaughtmon SPECIES_GOUGING_FIRE
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_GOUGING_FIRE
	getcaughtmon SPECIES_RAGING_BOLT
	goto_if_eq VAR_RESULT, FALSE, Route113_ExpandedPaldea_Gentleman_RAGING_BOLT
	msgbox Route113_ExpandedPaldea_Gentleman_DoneText, MSGBOX_DEFAULT
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_GREAT_TUSK::
	msgbox Route113_ExpandedPaldea_Gentleman_GREAT_TUSKText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_GREAT_TUSK, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_SCREAM_TAIL::
	msgbox Route113_ExpandedPaldea_Gentleman_SCREAM_TAILText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_SCREAM_TAIL, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_BRUTE_BONNET::
	msgbox Route113_ExpandedPaldea_Gentleman_BRUTE_BONNETText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_BRUTE_BONNET, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_FLUTTER_MANE::
	msgbox Route113_ExpandedPaldea_Gentleman_FLUTTER_MANEText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_FLUTTER_MANE, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_SLITHER_WING::
	msgbox Route113_ExpandedPaldea_Gentleman_SLITHER_WINGText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_SLITHER_WING, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_SANDY_SHOCKS::
	msgbox Route113_ExpandedPaldea_Gentleman_SANDY_SHOCKSText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_SANDY_SHOCKS, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_ROARING_MOON::
	msgbox Route113_ExpandedPaldea_Gentleman_ROARING_MOONText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_ROARING_MOON, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_WALKING_WAKE::
	msgbox Route113_ExpandedPaldea_Gentleman_WALKING_WAKEText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_WALKING_WAKE, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_GOUGING_FIRE::
	msgbox Route113_ExpandedPaldea_Gentleman_GOUGING_FIREText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_GOUGING_FIRE, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_RAGING_BOLT::
	msgbox Route113_ExpandedPaldea_Gentleman_RAGING_BOLTText, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route113_ExpandedPaldea_Gentleman_End
	setwildbattle SPECIES_RAGING_BOLT, 60
	dowildbattle
	goto Route113_ExpandedPaldea_Gentleman_End
Route113_ExpandedPaldea_Gentleman_End::
	release
	end
Route113_ExpandedPaldea_Gentleman_DoneText:
	.string "The rare POKéMON have been found.$"
Route113_ExpandedPaldea_Gentleman_GREAT_TUSKText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "GREAT TUSK?$"
Route113_ExpandedPaldea_Gentleman_SCREAM_TAILText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "SCREAM TAIL?$"
Route113_ExpandedPaldea_Gentleman_BRUTE_BONNETText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "BRUTE BONNET?$"
Route113_ExpandedPaldea_Gentleman_FLUTTER_MANEText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "FLUTTER MANE?$"
Route113_ExpandedPaldea_Gentleman_SLITHER_WINGText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "SLITHER WING?$"
Route113_ExpandedPaldea_Gentleman_SANDY_SHOCKSText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "SANDY SHOCKS?$"
Route113_ExpandedPaldea_Gentleman_ROARING_MOONText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "ROARING MOON?$"
Route113_ExpandedPaldea_Gentleman_WALKING_WAKEText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "WALKING WAKE?$"
Route113_ExpandedPaldea_Gentleman_GOUGING_FIREText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "GOUGING FIRE?$"
Route113_ExpandedPaldea_Gentleman_RAGING_BOLTText:
	.string "A rare POKéMON has appeared!\p"
	.string "Will you challenge\n"
	.string "RAGING BOLT?$"
