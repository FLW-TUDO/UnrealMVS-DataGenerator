// Copyright (c) 2026 TU Dortmund University and Westphalian University of Applied Sciences. SPDX-License-Identifier: MIT

#pragma once

#include "CoreMinimal.h"
#include "Framework/Commands/Commands.h"
#include "OmniRGBDCameraStyle.h"

class FOmniRGBDCameraCommands : public TCommands<FOmniRGBDCameraCommands>
{
public:

	FOmniRGBDCameraCommands()
		: TCommands<FOmniRGBDCameraCommands>(TEXT("OmniRGBDCamera"), NSLOCTEXT("Contexts", "OmniRGBDCamera", "OmniRGBDCamera Plugin"), NAME_None, FOmniRGBDCameraStyle::GetStyleSetName())
	{
	}

	// TCommands<> interface
	virtual void RegisterCommands() override;

public:
	TSharedPtr< FUICommandInfo > OpenPluginWindow;
};