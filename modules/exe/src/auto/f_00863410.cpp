// Type query of an FTimedTriggerTransfer: the whole object when asked for its own type, its
// FIGrannyTimedTrigger part when asked for that (null for a null object), otherwise whatever the
// base query answers (f_00486560.cpp).
#include "StaticLink_00b897ec.h"

struct TypeHandle_0064cae0;  // src: GUESS (confidence: low)
struct TypeHandle_0084cf70;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x0064cae0]
TypeHandle_0064cae0& GetType_FTimedTriggerTransfer();
// src: GUESS (confidence: low) [0x0084cf70]
TypeHandle_0084cf70& GetType_FIGrannyTimedTrigger();

// src: GUESS (confidence: low)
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

// src: EXE
class FTimedTriggerTransfer : public Typed_00486560
{
public:
    void* QueryType(const StaticRef_00b897ec<void>& kType);  // src: GUESS (confidence: low) [0x00863410]
};

void* FTimedTriggerTransfer::QueryType(const StaticRef_00b897ec<void>& kType)
{
    const Comparable_00833780& kKey = reinterpret_cast<const Comparable_00833780&>(kType);
    if (kKey.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FTimedTriggerTransfer())))
        return this;
    if (kKey.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FIGrannyTimedTrigger())))
        return this ? (char*)this + 0x20 : 0;
    return Typed_00486560::QueryType(kType);
}
