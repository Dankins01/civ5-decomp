// c5d-review: one pointer-sized handle has several names in different files, so it is cast between them; see the
// note below.
// Type query of the FGrannyTimedTriggerSystemInstance object: returns this object when asked for its
// own type or for the registered type at 0x0048b750, otherwise asks the base's query.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0084df00;
// src: GUESS (confidence: low) [0x0084df00]
TypeHandle_0084df00& GetType_FGrannyTimedTriggerSystemInstance();

// src: GUESS (confidence: low)
class Registered_0048b750;
// src: GUESS (confidence: low) [0x0048b750]
StaticRef_00b897ec<Registered_0048b750>* GetInstance_0048b750();

// src: GUESS (confidence: low)
class Registered_0048b6e0;

// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;
    // src: GUESS (confidence: high) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: GUESS (confidence: low)
class Typed_0048ba50
{
public:
    // src: GUESS (confidence: low) [0x0048ba50]
    void* Query(const StaticRef_00b897ec<Registered_0048b6e0>& kType);
};

// src: GUESS (confidence: low)
class Object_00859320 : public Typed_0048ba50
{
public:
    // src: GUESS (confidence: low) [0x00859320]
    void* Query(const Comparable_00833780& kType);
};

void* Object_00859320::Query(const Comparable_00833780& kType)
{
    // c5d-review: the type handles, registered refs and comparables are one pointer-sized handle
    // named three ways by different files, so they are cast to one another here.
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FGrannyTimedTriggerSystemInstance())))
        return this;
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(GetInstance_0048b750())))
        return this;
    return Typed_0048ba50::Query(reinterpret_cast<const StaticRef_00b897ec<Registered_0048b6e0>&>(kType));
}
