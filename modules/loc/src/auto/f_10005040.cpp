// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// std::_Destroy_range over ParameterArgument, instantiated through vector<ParameterArgument>::insert
// by the String::PushArgument overloads.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

// src: LIB 0x10005040
