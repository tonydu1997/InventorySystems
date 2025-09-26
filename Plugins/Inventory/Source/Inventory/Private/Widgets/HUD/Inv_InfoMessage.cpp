// Fill out your copyright notice in the Description page of Project Settings.


#include "Widgets/HUD/Inv_InfoMessage.h"

#include "Components/TextBlock.h"

void UInv_InfoMessage::NativeOnInitialized()
{
	Super::NativeOnInitialized();
	
	HideMessage();
	Text_Message->SetText(FText::GetEmpty());
}

void UInv_InfoMessage::SetMessage(const FString& Message)
{
	Text_Message->SetText(FText::FromString(Message));
	if (!bIsMessageActive)
	{
		ShowMessage();
	}
	bIsMessageActive = true;
	GetWorld()->GetTimerManager().SetTimer(MessageTimerHandle, [this]()
	{
		HideMessage();
		bIsMessageActive = false;
	},MessageLiftTime, false);
}
