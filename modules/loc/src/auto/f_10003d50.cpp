// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// std::vector<String::Argument>::push_back, instantiated by the String::PushArgument
// overloads. An explicit instantiation here changes LTCG's codegen, so none.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

// src: LIB 0x10003d50
