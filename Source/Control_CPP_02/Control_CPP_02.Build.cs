// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Control_CPP_02 : ModuleRules
{
	public Control_CPP_02(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Control_CPP_02",
			"Control_CPP_02/Variant_Horror",
			"Control_CPP_02/Variant_Horror/UI",
			"Control_CPP_02/Variant_Shooter",
			"Control_CPP_02/Variant_Shooter/AI",
			"Control_CPP_02/Variant_Shooter/UI",
			"Control_CPP_02/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
