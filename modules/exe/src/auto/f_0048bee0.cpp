// Type query: returns this object when asked for the registered type below, or for the
// type its first virtual reports; otherwise null.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_0048ba90;

// src: GUESS (confidence: low) [0x0048ba90]
StaticRef_00b897ec<Registered_0048ba90>* GetInstance_0048ba90();

// src: GUESS (confidence: low)
class Typed_0048bee0
{
public:
    // src: GUESS (confidence: low)
    virtual const StaticRef_00b897ec<Registered_0048ba90>* GetTypeRef();
    // src: GUESS (confidence: low) [0x0048bee0]
    void* Query(const StaticRef_00b897ec<Registered_0048ba90>& kType);
};

void* Typed_0048bee0::Query(const StaticRef_00b897ec<Registered_0048ba90>& kType)
{
    if (kType.m_p == GetInstance_0048ba90()->m_p)
        return this;
    return GetTypeRef()->m_p == kType.m_p ? this : 0;
}
