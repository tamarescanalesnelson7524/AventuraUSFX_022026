// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AventuraUSFX_022026/AventuraUSFX_022026GameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAventuraUSFX_022026GameMode() {}
// Cross Module References
	AVENTURAUSFX_022026_API UClass* Z_Construct_UClass_AAventuraUSFX_022026GameMode_NoRegister();
	AVENTURAUSFX_022026_API UClass* Z_Construct_UClass_AAventuraUSFX_022026GameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_AventuraUSFX_022026();
// End Cross Module References
	void AAventuraUSFX_022026GameMode::StaticRegisterNativesAAventuraUSFX_022026GameMode()
	{
	}
	UClass* Z_Construct_UClass_AAventuraUSFX_022026GameMode_NoRegister()
	{
		return AAventuraUSFX_022026GameMode::StaticClass();
	}
	struct Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_AventuraUSFX_022026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "AventuraUSFX_022026GameMode.h" },
		{ "ModuleRelativePath", "AventuraUSFX_022026GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAventuraUSFX_022026GameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::ClassParams = {
		&AAventuraUSFX_022026GameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAventuraUSFX_022026GameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAventuraUSFX_022026GameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAventuraUSFX_022026GameMode, 951213827);
	template<> AVENTURAUSFX_022026_API UClass* StaticClass<AAventuraUSFX_022026GameMode>()
	{
		return AAventuraUSFX_022026GameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAventuraUSFX_022026GameMode(Z_Construct_UClass_AAventuraUSFX_022026GameMode, &AAventuraUSFX_022026GameMode::StaticClass, TEXT("/Script/AventuraUSFX_022026"), TEXT("AAventuraUSFX_022026GameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAventuraUSFX_022026GameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
