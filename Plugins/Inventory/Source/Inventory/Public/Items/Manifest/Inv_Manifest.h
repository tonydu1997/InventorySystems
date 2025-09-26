// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Items/Fragments/Inv_ItemFragment.h"
#include "StructUtils/InstancedStruct.h"
#include "Types/Inv_GridTypes.h"
#include <concepts>
#include "Inv_Manifest.generated.h"
/**
 * 包含了创建库存物品所需要的必须数据的清单
 */
USTRUCT(BlueprintType)
struct INVENTORY_API FInv_ItemManifest
{
	GENERATED_BODY()

	EInv_ItemCategory GetItemCategory() const { return ItemCategory; }
	UInv_InventoryItem* Manifest(UObject* NewOuter);
	FGameplayTag GetItemType() const { return ItemType; }

	template <typename T>
		requires std::derived_from<T, FInv_ItemFragment>
	const T* GetFragmentOfTypeWithTag(const FGameplayTag& FragmentTag) const;

	template <typename T>
		requires std::derived_from<T, FInv_ItemFragment>
	const T* GetFragmentOfType() const;

private:
	UPROPERTY(EditAnywhere, Category = "Inventory", meta=(ExcludeBaseStruct))
	TArray<TInstancedStruct<FInv_ItemFragment>> Fragments;

	UPROPERTY(EditAnywhere, Category = "Inventory")
	EInv_ItemCategory ItemCategory{EInv_ItemCategory::None};

	UPROPERTY(EditAnywhere, Category = "Inventory")
	FGameplayTag ItemType;
};

template <typename T>
	requires std::derived_from<T, FInv_ItemFragment>
const T* FInv_ItemManifest::GetFragmentOfTypeWithTag(const FGameplayTag& FragmentTag) const
{
	for (const auto& Fragment : Fragments)
	{
		if (const T* FragmentOfType = Fragment.GetPtr<T>())
		{
			if (!FragmentOfType->GetFragmentTag().MatchesTag(FragmentTag)) continue;
			return FragmentOfType;
		}
	}
	return nullptr;
}

template <typename T> requires std::derived_from<T, FInv_ItemFragment>
const T* FInv_ItemManifest::GetFragmentOfType() const
{
	for (const auto& Fragment : Fragments)
	{
		if (const T* FragmentOfType = Fragment.GetPtr<T>())
		{
			return FragmentOfType;
		}
	}
	return nullptr;
}
