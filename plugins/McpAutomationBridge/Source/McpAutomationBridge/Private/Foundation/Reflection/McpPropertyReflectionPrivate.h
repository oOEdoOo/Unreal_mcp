#pragma once

#include "Foundation/Reflection/McpPropertyReflection.h"
#include "Core/Compatibility/McpVersionCompatibility.h"
#include "Internationalization/Text.h"
#include "Runtime/Launch/Resources/Version.h"
// FStrProperty 在 UE 5.4+ 才拆成独立头；5.0-5.3 由下方 UnrealType.h 提供。用 __has_include 通吃各版本。
#if __has_include("UObject/StrProperty.h")
#include "UObject/StrProperty.h"
#endif
#include "UObject/TextProperty.h"
#include "UObject/UnrealType.h"

namespace McpPropertyReflection
{
namespace Private
{
FString ExportTextToJsonString(const FText& TextValue);
FText ImportTextFromJsonString(const FString& TextValue);
TSharedPtr<FJsonValue> ExportMapToJsonValue(void* TargetContainer, FMapProperty* MapProp);
TSharedPtr<FJsonValue> ExportSetToJsonValue(void* TargetContainer, FSetProperty* SetProp);
}
}
