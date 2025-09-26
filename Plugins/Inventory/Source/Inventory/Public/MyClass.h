// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "MyClass.generated.h"

/**
 * 
 */
UCLASS()
class INVENTORY_API UMyClass : public UObject
{
	GENERATED_BODY()
	public:
	UMyClass()
	{
		int32 MyValue = 42;
		int32 AnotherValue = MyValue * 2;
	}
};
