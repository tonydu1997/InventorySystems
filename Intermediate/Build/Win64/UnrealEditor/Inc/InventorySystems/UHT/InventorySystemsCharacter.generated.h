// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InventorySystemsCharacter.h"

#ifdef INVENTORYSYSTEMS_InventorySystemsCharacter_generated_h
#error "InventorySystemsCharacter.generated.h already included, missing '#pragma once' in InventorySystemsCharacter.h"
#endif
#define INVENTORYSYSTEMS_InventorySystemsCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AInventorySystemsCharacter ***********************************************
#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsCharacter_NoRegister();

#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAInventorySystemsCharacter(); \
	friend struct Z_Construct_UClass_AInventorySystemsCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AInventorySystemsCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/InventorySystems"), Z_Construct_UClass_AInventorySystemsCharacter_NoRegister) \
	DECLARE_SERIALIZER(AInventorySystemsCharacter)


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AInventorySystemsCharacter(AInventorySystemsCharacter&&) = delete; \
	AInventorySystemsCharacter(const AInventorySystemsCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AInventorySystemsCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AInventorySystemsCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AInventorySystemsCharacter) \
	NO_API virtual ~AInventorySystemsCharacter();


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_22_PROLOG
#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_INCLASS_NO_PURE_DECLS \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AInventorySystemsCharacter;

// ********** End Class AInventorySystemsCharacter *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
