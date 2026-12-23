// Type query of a cvParticleEffectTrigger: itself when asked for its own type, otherwise whatever its
// base FTimedTriggerEffect answers.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0064d510;

// src: GUESS (confidence: low) [0x0064d510]
TypeHandle_0064d510& GetType_cvParticleEffectTrigger();

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    // src: GUESS (confidence: low)
    int m_val;
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: EXE
class FTimedTriggerEffect
{
public:
    // src: GUESS (confidence: low) [0x0084d0b0]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

// src: EXE
class cvParticleEffectTrigger : public FTimedTriggerEffect
{
public:
    // src: GUESS (confidence: low) [0x0064d670]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

void* cvParticleEffectTrigger::QueryType(const StaticRef_00b897ec<void>& kType)
{
    if (reinterpret_cast<const Comparable_00833780&>(kType).Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_cvParticleEffectTrigger())))
        return this;
    return FTimedTriggerEffect::QueryType(kType);
}
