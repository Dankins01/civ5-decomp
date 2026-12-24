#include "CvDLLUtility.h"

// c5d-review: This shared 0.1f constant is loaded directly within the image.
// src: GUESS 0x100c2f634 (confidence: medium)
extern const float gSharedOneTenth __attribute__((visibility("hidden")));

// src: EXE 0x1005853b0
float CvDLLUtility::getSecsPerTurn()
{
    return gSharedOneTenth;
}
