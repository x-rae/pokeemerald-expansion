NewGyms_RustboroCity_MapScripts::
    map_script MAP_SCRIPT_ON_RESUME, NewGyms_RustboroCity_OnResume
	.byte 0

NewGyms_RustboroCity_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end
