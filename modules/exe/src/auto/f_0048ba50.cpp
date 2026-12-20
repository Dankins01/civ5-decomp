// Type query: returns this object when asked for the registered type below, or for the
// type its first virtual reports; otherwise null.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_0048b6e0;

// src: GUESS (confidence: low) [0x0048b6e0]
StaticRef_00b897ec<Registered_0048b6e0>* GetInstance_0048b6e0();

// src: GUESS (confidence: low)
class Typed_0048ba50
{
public:
    // src: GUESS (confidence: low)
    virtual const StaticRef_00b897ec<Registered_0048b6e0>* GetTypeRef();
    // src: GUESS (confidence: low) [0x0048ba50]
    void* Query(const StaticRef_00b897ec<Registered_0048b6e0>& kType);
};

void* Typed_0048ba50::Query(const StaticRef_00b897ec<Registered_0048b6e0>& kType)
{
    if (kType.m_p == GetInstance_0048b6e0()->m_p)
        return this;
    return GetTypeRef()->m_p == kType.m_p ? this : 0;
}
