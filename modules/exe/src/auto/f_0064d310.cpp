// Type query of a cvActionTrigger: itself when asked for its own type, otherwise whatever its
// base FTimedTriggerAction answers.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0064d150;

// src: GUESS (confidence: low) [0x0064d150]
TypeHandle_0064d150& GetType_cvActionTrigger();

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    // src: GUESS (confidence: low)
    int m_val;
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: EXE
class FTimedTriggerAction
{
public:
    // src: GUESS (confidence: low) [0x00862f70]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

// src: EXE
class cvActionTrigger : public FTimedTriggerAction
{
public:
    // src: GUESS (confidence: low) [0x0064d310]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

void* cvActionTrigger::QueryType(const StaticRef_00b897ec<void>& kType)
{
    if (reinterpret_cast<const Comparable_00833780&>(kType).Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_cvActionTrigger())))
        return this;
    return FTimedTriggerAction::QueryType(kType);
}
