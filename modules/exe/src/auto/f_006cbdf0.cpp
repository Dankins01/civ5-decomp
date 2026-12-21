// c5d-cflags: -/EHsc
// CvEngineUtilityImpl::endTurnTimerLength: asks the game-setup object for the end-of-turn
// timer length (a float) through a temporary handle, which releases it afterwards.

#include "GameHandle_0042c640.h"

// src: SDK
class CvEngineUtilityImpl
{
public:
    // src: SDK [0x006cbdf0]
    virtual float endTurnTimerLength();
};

float CvEngineUtilityImpl::endTurnTimerLength()
{
    return CreateHandle_004455d0()->GetEndTurnTimerLength();
}
