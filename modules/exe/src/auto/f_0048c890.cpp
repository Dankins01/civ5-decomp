// Type query of an object with three bases, overriding the one in its second base: for the
// registered type at 0x0048c6e0 it hands out the object's third base, otherwise the second
// base's own query runs (inlined): that base when the type it reports is the one asked for.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_0048c6e0;

// src: GUESS (confidence: low) [0x0048c6e0]
StaticRef_00b897ec<Registered_0048c6e0>* GetInstance_0048c6e0();

// src: GUESS (confidence: low)
class First_0048c890
{
public:
    virtual ~First_0048c890();
    int m_i04;
};

// src: GUESS (confidence: low)
class Typed_0048c890
{
public:
    // src: GUESS (confidence: low)
    virtual const StaticRef_00b897ec<Registered_0048c6e0>* GetTypeRef();
    // src: GUESS (confidence: low)
    virtual void* Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType)
    {
        return GetTypeRef()->m_p == kType.m_p ? this : 0;
    }
};

// src: GUESS (confidence: low)
class Third_0048c890
{
public:
    virtual ~Third_0048c890();
};

// src: GUESS (confidence: low)
class Object_0048c890 : public First_0048c890, public Typed_0048c890, public Third_0048c890
{
public:
    // src: GUESS (confidence: low) [0x0048c890]
    virtual void* Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType);
};

void* Object_0048c890::Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType)
{
    if (kType.m_p == GetInstance_0048c6e0()->m_p)
        return static_cast<Third_0048c890*>(this);
    return Typed_0048c890::Query(kType);
}
