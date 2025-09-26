// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Manifest/Inv_Manifest.h"
#include "StructUtils/InstancedStruct.h"
#include "UObject/Object.h"
#include "Inv_InventoryItem.generated.h"

struct FGameplayTag;
struct FInv_ItemManifest;
/**
 * 
 */
UCLASS()
class INVENTORY_API UInv_InventoryItem : public UObject
{
	GENERATED_BODY()
public:
	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
    virtual bool IsSupportedForNetworking() const override{return true;}
	void SetItemManifest(const FInv_ItemManifest& NewItemManifest);

	const FInv_ItemManifest& GetItemManifest() const{ return ItemManifest.Get<FInv_ItemManifest>();}
	FInv_ItemManifest& GetItemManifest(){ return ItemManifest.GetMutable<FInv_ItemManifest>();}
private:
	UPROPERTY(VisibleAnywhere,meta=(BaseStruct = "/Script/Inventory.Inv_ItemManifest"),Replicated)
	FInstancedStruct ItemManifest;
};

template<typename FragmentType>
const FragmentType* GetFragment(const UInv_InventoryItem* InventoryItem,const FGameplayTag& Tag)
{
	if (!IsValid(InventoryItem)) return nullptr;
	const FInv_ItemManifest& ItemManifest = InventoryItem->GetItemManifest();
	return ItemManifest.GetFragmentOfTypeWithTag<FragmentType>(Tag);
}