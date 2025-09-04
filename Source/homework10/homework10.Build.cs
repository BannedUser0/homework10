// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class homework10 : ModuleRules
{
	public homework10(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
