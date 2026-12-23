// Type query of a cvTransferEffectTrigger: itself when asked for its own type, otherwise whatever its
// base FTimedTriggerTransfer answers.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0064e0e0;

// src: GUESS (confidence: low) [0x0064e0e0]
TypeHandle_0064e0e0& GetType_cvTransferEffectTrigger();

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    // src: GUESS (confidence: low)
    int m_val;
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: EXE
class FTimedTriggerTransfer
{
public:
    // src: GUESS (confidence: low) [0x00863410]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

// src: EXE
class cvTransferEffectTrigger : public FTimedTriggerTransfer
{
public:
    // src: GUESS (confidence: low) [0x0064e160]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

void* cvTransferEffectTrigger::QueryType(const StaticRef_00b897ec<void>& kType)
{
    if (reinterpret_cast<const Comparable_00833780&>(kType).Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_cvTransferEffectTrigger())))
        return this;
    return FTimedTriggerTransfer::QueryType(kType);
}
