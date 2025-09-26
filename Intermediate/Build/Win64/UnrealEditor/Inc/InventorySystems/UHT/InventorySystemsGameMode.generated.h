// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InventorySystemsGameMode.h"

#ifdef INVENTORYSYSTEMS_InventorySystemsGameMode_generated_h
#error "InventorySystemsGameMode.generated.h already included, missing '#pragma once' in InventorySystemsGameMode.h"
#endif
#define INVENTORYSYSTEMS_InventorySystemsGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AInventorySystemsGameMode ************************************************
INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsGameMode_NoRegister();

#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAInventorySystemsGameMode(); \
	friend struct Z_Construct_UClass_AInventorySystemsGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(AInventorySystemsGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/InventorySystems"), Z_Construct_UClass_AInventorySystemsGameMode_NoRegister) \
	DECLARE_SERIALIZER(AInventorySystemsGameMode)


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AInventorySystemsGameMode(AInventorySystemsGameMode&&) = delete; \
	AInventorySystemsGameMode(const AInventorySystemsGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AInventorySystemsGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AInventorySystemsGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AInventorySystemsGameMode) \
	NO_API virtual ~AInventorySystemsGameMode();


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_12_PROLOG
#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AInventorySystemsGameMode;

// ********** End Class AInventorySystemsGameMode **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
