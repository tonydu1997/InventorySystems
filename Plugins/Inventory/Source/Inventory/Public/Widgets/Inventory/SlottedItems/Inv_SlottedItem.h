// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Inv_SlottedItem.generated.h"

class UTextBlock;
class UInv_InventoryItem;
class UImage;
/**
 * 
 */
UCLASS()
class INVENTORY_API UInv_SlottedItem : public UUserWidget
{
	GENERATED_BODY()
public:
	void SetIsStackable(bool bStackable) {bIsStackable = bStackable;}
	bool IsStackable() const {return bIsStackable;}
	UImage* GetImage_Icon() const {return Image_Icon;}
	void SetImageBrush(const FSlateBrush& Brush) const;
	void SetGridIndex(int32 NewIndex) { GridIndex = NewIndex;}
	int32 GetGridIndex() const {return GridIndex;}
	void SetGridDimensions(FIntPoint NewDimensions) {GridDimensions = NewDimensions;}
	FIntPoint GetGridDimensions() const {return GridDimensions;}
	void SetInventoryItem(UInv_InventoryItem* NewInventoryItem);
	UInv_InventoryItem* GetInventoryItem() const {return InventoryItem.Get();}
	void UpdateStackCount(int32 StackCount);
private:
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> Image_Icon;

	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UTextBlock> Text_StackCount;

	int32 GridIndex;
	FIntPoint GridDimensions;
	TWeakObjectPtr<UInv_InventoryItem> InventoryItem;
	bool bIsStackable{false};
	
};
