// Fill out your copyright notice in the Description page of Project Settings.


#include "Interaction/UInv_HighlightableStaticMesh.h"

void UUInv_HighlightableStaticMesh::Highlight_Implementation()
{
	IInv_Highlightable::Highlight_Implementation();
	SetOverlayMaterial(HighlightMaterial);
}

void UUInv_HighlightableStaticMesh::Unhighlight_Implementation()
{
	IInv_Highlightable::Unhighlight_Implementation();
	SetOverlayMaterial(nullptr);
}
