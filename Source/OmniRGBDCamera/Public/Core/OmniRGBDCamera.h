// Copyright (c) 2026 TU Dortmund University and Westphalian University of Applied Sciences. SPDX-License-Identifier: MIT

#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FToolBarBuilder;
class FMenuBuilder;

class FOmniRGBDCameraModule : public IModuleInterface
{
public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
	
	/** This function will be bound to Command (by default it will bring up plugin window) */
	void PluginButtonClicked();
	
private:

	void RegisterMenus();

	TSharedRef<class SDockTab> OnSpawnPluginTab(const class FSpawnTabArgs& SpawnTabArgs);
	
	TArray<FString> CameraNames = {"Front", "Right", "Back", "Left", "Top", "Bottom"};

private:
	TSharedPtr<class FUICommandList> PluginCommands;
};
