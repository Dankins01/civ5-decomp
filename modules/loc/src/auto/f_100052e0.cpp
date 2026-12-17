// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// std::_Copy_backward_opt over String::Argument, instantiated through vector<Argument>::insert
// by the String::PushArgument overloads.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

// src: LIB 0x100052e0
