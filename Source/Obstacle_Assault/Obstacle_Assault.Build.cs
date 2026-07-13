// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Obstacle_Assault : ModuleRules
{
	public Obstacle_Assault(ReadOnlyTargetRules Target) : base(Target)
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
			"Obstacle_Assault",
			"Obstacle_Assault/Variant_Platforming",
			"Obstacle_Assault/Variant_Platforming/Animation",
			"Obstacle_Assault/Variant_Combat",
			"Obstacle_Assault/Variant_Combat/AI",
			"Obstacle_Assault/Variant_Combat/Animation",
			"Obstacle_Assault/Variant_Combat/Gameplay",
			"Obstacle_Assault/Variant_Combat/Interfaces",
			"Obstacle_Assault/Variant_Combat/UI",
			"Obstacle_Assault/Variant_SideScrolling",
			"Obstacle_Assault/Variant_SideScrolling/AI",
			"Obstacle_Assault/Variant_SideScrolling/Gameplay",
			"Obstacle_Assault/Variant_SideScrolling/Interfaces",
			"Obstacle_Assault/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
