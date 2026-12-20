// Interface query: when asked for the registered type below, returns the object's interface
// part (at +0x18), otherwise null. The query is a virtual of the object's second base, so
// MSVC compiles it with `this` pointing at that base (+0x8) and adjusts back first.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_0048cb60;

// src: GUESS (confidence: low) [0x0048cb60]
StaticRef_00b897ec<Registered_0048cb60>* GetInstance_0048cb60();

// src: GUESS (confidence: low)
struct HostBaseA_0048d920
{
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct HostBaseB_0048d920
{
    // src: GUESS (confidence: low)
    virtual void* Query(const StaticRef_00b897ec<Registered_0048cb60>& kType);

    // src: GUESS (confidence: low)
    int m_ai[0x3];
};

// src: GUESS (confidence: low)
struct HostInterface_0048d920
{
    // src: GUESS (confidence: low)
    int m_i0;
};

// src: GUESS (confidence: low)
struct Host_0048d920 : HostBaseA_0048d920, HostBaseB_0048d920, HostInterface_0048d920
{
    // src: GUESS (confidence: low) [0x0048d920]
    virtual void* Query(const StaticRef_00b897ec<Registered_0048cb60>& kType);
};

void* Host_0048d920::Query(const StaticRef_00b897ec<Registered_0048cb60>& kType)
{
    if (kType.m_p == GetInstance_0048cb60()->m_p)
        return static_cast<HostInterface_0048d920*>(this);
    return 0;
}
