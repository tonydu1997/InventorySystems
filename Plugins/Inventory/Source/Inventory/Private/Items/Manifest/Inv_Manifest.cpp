// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/Manifest/Inv_Manifest.h"

#include "Items/Inv_InventoryItem.h"

UInv_InventoryItem* FInv_ItemManifest::Manifest(UObject* NewOuter)
{
	UInv_InventoryItem* Item = NewObject<UInv_InventoryItem>(NewOuter,UInv_InventoryItem::StaticClass());
	Item->SetItemManifest(*this);
	return Item;
}
