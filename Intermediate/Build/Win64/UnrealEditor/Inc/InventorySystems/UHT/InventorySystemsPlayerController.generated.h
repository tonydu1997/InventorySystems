// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InventorySystemsPlayerController.h"

#ifdef INVENTORYSYSTEMS_InventorySystemsPlayerController_generated_h
#error "InventorySystemsPlayerController.generated.h already included, missing '#pragma once' in InventorySystemsPlayerController.h"
#endif
#define INVENTORYSYSTEMS_InventorySystemsPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AInventorySystemsPlayerController ****************************************
INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsPlayerController_NoRegister();

#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAInventorySystemsPlayerController(); \
	friend struct Z_Construct_UClass_AInventorySystemsPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend INVENTORYSYSTEMS_API UClass* Z_Construct_UClass_AInventorySystemsPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(AInventorySystemsPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/InventorySystems"), Z_Construct_UClass_AInventorySystemsPlayerController_NoRegister) \
	DECLARE_SERIALIZER(AInventorySystemsPlayerController)


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AInventorySystemsPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AInventorySystemsPlayerController(AInventorySystemsPlayerController&&) = delete; \
	AInventorySystemsPlayerController(const AInventorySystemsPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AInventorySystemsPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AInventorySystemsPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AInventorySystemsPlayerController) \
	NO_API virtual ~AInventorySystemsPlayerController();


#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_15_PROLOG
#define FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_18_INCLASS_NO_PURE_DECLS \
	FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AInventorySystemsPlayerController;

// ********** End Class AInventorySystemsPlayerController ******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UnrealLearningProject_InventorySystems_Source_InventorySystems_InventorySystemsPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
