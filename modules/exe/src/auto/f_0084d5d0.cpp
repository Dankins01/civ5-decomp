// c5d-review: one pointer-sized handle has several names in different files, so it is cast between them; see the
// note below.
// Type query of a timed trigger sound: asked for FISoundEventName or FIGrannyTimedTrigger it hands
// out that base (null for a null object), for FTimedTriggerSound itself; anything else goes to the
// base type query (f_00486560.cpp).
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0084d3f0;
// src: GUESS (confidence: low)
struct TypeHandle_004dbce0;
// src: GUESS (confidence: low)
struct TypeHandle_0084cf70;

// src: GUESS (confidence: low) [0x0084d3f0]
TypeHandle_0084d3f0& GetType_FISoundEventName();
// src: GUESS (confidence: low) [0x004dbce0]
TypeHandle_004dbce0& GetType_FTimedTriggerSound();
// src: GUESS (confidence: low) [0x0084cf70]
TypeHandle_0084cf70& GetType_FIGrannyTimedTrigger();

// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;  // src: GUESS (confidence: high)
    bool Equal(const Comparable_00833780* other) const;  // src: GUESS (confidence: high) [0x00480f40]
};

// src: GUESS (confidence: low)
class Typed_00486560
{
public:
    void* QueryType(const StaticRef_00b897ec<void>& kType);  // src: GUESS (confidence: low) [0x00486560]
};

// src: GUESS (confidence: low)
class TimedTriggerSound_0084d5d0 : public Typed_00486560
{
public:
    void* QueryType(const Comparable_00833780& kType);  // src: GUESS (confidence: low) [0x0084d5d0]
};

void* TimedTriggerSound_0084d5d0::QueryType(const Comparable_00833780& kType)
{
    // c5d-review: the type handles and comparables are one pointer-sized handle named several
    // ways by different files, so they are cast to one another here (as in f_0084f660.cpp).
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FISoundEventName())))
        return this ? (char*)this + 0x2c : 0;
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FTimedTriggerSound())))
        return this;
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FIGrannyTimedTrigger())))
        return this ? (char*)this + 0x20 : 0;
    return Typed_00486560::QueryType(reinterpret_cast<const StaticRef_00b897ec<void>&>(kType));
}
