// Type query of an FGrannyContextTrigger: the whole object when asked for its own type,
// otherwise whatever its base answers (f_0048c890.cpp).
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
class Registered_0048c6e0;

struct TypeHandle_0064d0e0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064d0e0]
TypeHandle_0064d0e0& GetType_FGrannyContextTrigger();

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    int m_val;  // src: GUESS (confidence: high)
    bool Equal(const Comparable_00833780* other) const;  // src: GUESS (confidence: high) [0x00480f40]
};

// src: GUESS (confidence: low)
class First_0048c890
{
public:
    // src: GUESS (confidence: low)
    virtual ~First_0048c890();
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class Typed_0048c890
{
public:
    // src: GUESS (confidence: low)
    virtual const StaticRef_00b897ec<Registered_0048c6e0>* GetTypeRef();
    // src: GUESS (confidence: low)
    virtual void* Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType);
};

// src: GUESS (confidence: low)
class Object_0048c890 : public First_0048c890, public Typed_0048c890
{
public:
    // src: GUESS (confidence: low) [0x0048c890]
    virtual void* Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType);
};

// src: EXE
class FGrannyContextTrigger : public Object_0048c890
{
public:
    // src: GUESS (confidence: low) [0x008630e0]
    virtual void* Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType);
};

void* FGrannyContextTrigger::Query(const StaticRef_00b897ec<Registered_0048c6e0>& kType)
{
    if (reinterpret_cast<const Comparable_00833780&>(kType).Equal(
            reinterpret_cast<const Comparable_00833780*>(&GetType_FGrannyContextTrigger())))
        return this;
    return Object_0048c890::Query(kType);
}
