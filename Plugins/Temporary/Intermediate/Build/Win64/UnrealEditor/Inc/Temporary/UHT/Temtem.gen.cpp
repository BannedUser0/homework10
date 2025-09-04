// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Temtem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTemtem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
TEMPORARY_API UClass* Z_Construct_UClass_ATemtem();
TEMPORARY_API UClass* Z_Construct_UClass_ATemtem_NoRegister();
UPackage* Z_Construct_UPackage__Script_Temporary();
// End Cross Module References

// Begin Class ATemtem
void ATemtem::StaticRegisterNativesATemtem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATemtem);
UClass* Z_Construct_UClass_ATemtem_NoRegister()
{
	return ATemtem::StaticClass();
}
struct Z_Construct_UClass_ATemtem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Temtem.h" },
		{ "ModuleRelativePath", "Temtem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemtem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATemtem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Temporary,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATemtem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATemtem_Statics::ClassParams = {
	&ATemtem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATemtem_Statics::Class_MetaDataParams), Z_Construct_UClass_ATemtem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATemtem()
{
	if (!Z_Registration_Info_UClass_ATemtem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemtem.OuterSingleton, Z_Construct_UClass_ATemtem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemtem.OuterSingleton;
}
template<> TEMPORARY_API UClass* StaticClass<ATemtem>()
{
	return ATemtem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATemtem);
ATemtem::~ATemtem() {}
// End Class ATemtem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_vvmyu_OneDrive_Document_Unreal_Projects_homework10_Plugins_Temporary_Source_Temtem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemtem, ATemtem::StaticClass, TEXT("ATemtem"), &Z_Registration_Info_UClass_ATemtem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemtem), 1017816247U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_vvmyu_OneDrive_Document_Unreal_Projects_homework10_Plugins_Temporary_Source_Temtem_h_3410039978(TEXT("/Script/Temporary"),
	Z_CompiledInDeferFile_FID_Users_vvmyu_OneDrive_Document_Unreal_Projects_homework10_Plugins_Temporary_Source_Temtem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_vvmyu_OneDrive_Document_Unreal_Projects_homework10_Plugins_Temporary_Source_Temtem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
