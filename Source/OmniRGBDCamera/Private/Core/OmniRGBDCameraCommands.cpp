// Copyright (c) 2026 TU Dortmund University and Westphalian University of Applied Sciences. SPDX-License-Identifier: MIT

#include "Core/OmniRGBDCameraCommands.h"

#define LOCTEXT_NAMESPACE "FOmniRGBDCameraModule"

void FOmniRGBDCameraCommands::RegisterCommands()
{
	UI_COMMAND(
		OpenPluginWindow,
		"OmniRGBDCamera",
		"Open the OmniRGBDCamera tool window",
		EUserInterfaceActionType::Button,
		FInputChord()
	);
}

#undef LOCTEXT_NAMESPACE
