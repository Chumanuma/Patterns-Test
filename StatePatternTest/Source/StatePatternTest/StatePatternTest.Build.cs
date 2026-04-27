// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class StatePatternTest : ModuleRules
{
	public StatePatternTest(ReadOnlyTargetRules Target) : base(Target)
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
			"StatePatternTest",
			"StatePatternTest/Variant_Platforming",
			"StatePatternTest/Variant_Platforming/Animation",
			"StatePatternTest/Variant_Combat",
			"StatePatternTest/Variant_Combat/AI",
			"StatePatternTest/Variant_Combat/Animation",
			"StatePatternTest/Variant_Combat/Gameplay",
			"StatePatternTest/Variant_Combat/Interfaces",
			"StatePatternTest/Variant_Combat/UI",
			"StatePatternTest/Variant_SideScrolling",
			"StatePatternTest/Variant_SideScrolling/AI",
			"StatePatternTest/Variant_SideScrolling/Gameplay",
			"StatePatternTest/Variant_SideScrolling/Interfaces",
			"StatePatternTest/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
