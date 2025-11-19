// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class b166er : ModuleRules
{
	public b166er(ReadOnlyTargetRules Target) : base(Target)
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
			"b166er",
			"b166er/Variant_Platforming",
			"b166er/Variant_Platforming/Animation",
			"b166er/Variant_Combat",
			"b166er/Variant_Combat/AI",
			"b166er/Variant_Combat/Animation",
			"b166er/Variant_Combat/Gameplay",
			"b166er/Variant_Combat/Interfaces",
			"b166er/Variant_Combat/UI",
			"b166er/Variant_SideScrolling",
			"b166er/Variant_SideScrolling/AI",
			"b166er/Variant_SideScrolling/Gameplay",
			"b166er/Variant_SideScrolling/Interfaces",
			"b166er/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
