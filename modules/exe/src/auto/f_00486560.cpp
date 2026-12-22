// The object's type query: given a registered type (its StaticRef, StaticLink_00b897ec.h), hands
// back the object seen as that type, or 0. Three types are its bases (at +0xc, +8 and +0); any
// other is checked against the object's own type (its first virtual).
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_00486270;
// src: GUESS (confidence: low)
class Registered_004861d0;
// src: GUESS (confidence: low)
class Registered_00486160;

// src: GUESS (confidence: low) [0x00486270]
StaticRef_00b897ec<Registered_00486270>* GetInstance_00486270();
// src: GUESS (confidence: low) [0x004861d0]
StaticRef_00b897ec<Registered_004861d0>* GetInstance_004861d0();
// src: GUESS (confidence: low) [0x00486160]
StaticRef_00b897ec<Registered_00486160>* GetInstance_00486160();

// src: GUESS (confidence: low)
class Typed_00486560
{
public:
    // src: GUESS (confidence: low)
    virtual StaticRef_00b897ec<void>* GetType();  // +0x00

    // src: GUESS (confidence: low) [0x00486560]
    void* QueryType(const StaticRef_00b897ec<void>& kType);
};

void* Typed_00486560::QueryType(const StaticRef_00b897ec<void>& kType)
{
    if (kType.m_p == (void*)GetInstance_00486270()->m_p)
        return this ? (char*)this + 0xc : 0;
    if (kType.m_p == (void*)GetInstance_004861d0()->m_p)
        return this ? (char*)this + 8 : 0;
    if (kType.m_p == (void*)GetInstance_00486160()->m_p)
        return this;
    return GetType()->m_p == kType.m_p ? this : 0;
}
