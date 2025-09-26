// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "InventorySystemsGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeInventorySystemsGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsGameMode();
INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_InventorySystems();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AInventorySystemsGameMode ************************************************
void AInventorySystemsGameMode::StaticRegisterNativesAInventorySystemsGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AInventorySystemsGameMode;
UClass* AInventorySystemsGameMode::GetPrivateStaticClass()
{
	using TClass = AInventorySystemsGameMode;
	if (!Z_Registration_Info_UClass_AInventorySystemsGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("InventorySystemsGameMode"),
			Z_Registration_Info_UClass_AInventorySystemsGameMode.InnerSingleton,
			StaticRegisterNativesAInventorySystemsGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AInventorySystemsGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_AInventorySystemsGameMode_NoRegister()
{
	return AInventorySystemsGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AInventorySystemsGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "InventorySystemsGameMode.h" },
		{ "ModuleRelativePath", "InventorySystemsGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AInventorySystemsGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AInventorySystemsGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_InventorySystems,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AInventorySystemsGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AInventorySystemsGameMode_Statics::ClassParams = {
	&AInventorySystemsGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AInventorySystemsGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AInventorySystemsGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AInventorySystemsGameMode()
{
	if (!Z_Registration_Info_UClass_AInventorySystemsGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AInventorySystemsGameMode.OuterSingleton, Z_Construct_UClass_AInventorySystemsGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AInventorySystemsGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AInventorySystemsGameMode);
AInventorySystemsGameMode::~AInventorySystemsGameMode() {}
// ********** End Class AInventorySystemsGameMode **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h__Script_InventorySystems_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AInventorySystemsGameMode, AInventorySystemsGameMode::StaticClass, TEXT("AInventorySystemsGameMode"), &Z_Registration_Info_UClass_AInventorySystemsGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AInventorySystemsGameMode), 2766283522U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h__Script_InventorySystems_2689994642(TEXT("/Script/InventorySystems"),
	Z_CompiledInDeferFile_FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h__Script_InventorySystems_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h__Script_InventorySystems_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
