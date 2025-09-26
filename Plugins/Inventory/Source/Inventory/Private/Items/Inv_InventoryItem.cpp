// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/Inv_InventoryItem.h"

#include "Net/UnrealNetwork.h"

void UInv_InventoryItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	UObject::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(UInv_InventoryItem, ItemManifest);
}

void UInv_InventoryItem::SetItemManifest(const FInv_ItemManifest& NewItemManifest)
{
	ItemManifest = FInstancedStruct::Make<FInv_ItemManifest>(NewItemManifest);
}
