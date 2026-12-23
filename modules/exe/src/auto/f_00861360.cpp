// c5d-review: one pointer-sized handle has several names in different files, so it is cast between them; see the
// note below.
// Type query of the FGrannyTimedTriggerSystem object: asked for the registered type at 0x00486270
// it hands out its second base (at +0x48), asked for its own type it returns itself, otherwise it
// asks the base's query.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0064cc70;
// src: GUESS (confidence: low) [0x0064cc70]
TypeHandle_0064cc70& GetType_FGrannyTimedTriggerSystem();

// src: GUESS (confidence: low)
class Registered_00486270;
// src: GUESS (confidence: low) [0x00486270]
StaticRef_00b897ec<Registered_00486270>* GetInstance_00486270();

// src: GUESS (confidence: low)
class Registered_0048ba90;

// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;
    // src: GUESS (confidence: high) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: GUESS (confidence: low)
class Typed_0048bee0
{
public:
    // src: GUESS (confidence: low) [0x0048bee0]
    void* Query(const StaticRef_00b897ec<Registered_0048ba90>& kType);

    char m_ac00[0x48];
};

// The interface the object hands out for the type at 0x00486270.
// src: GUESS (confidence: low)
class Interface_00861360
{
public:
    int m_i00;
};

// src: GUESS (confidence: low)
class Object_00861360 : public Typed_0048bee0, public Interface_00861360
{
public:
    // src: GUESS (confidence: low) [0x00861360]
    void* Query(const Comparable_00833780& kType);
};

void* Object_00861360::Query(const Comparable_00833780& kType)
{
    // c5d-review: the type handles, registered refs and comparables are one pointer-sized handle
    // named three ways by different files, so they are cast to one another here.
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(GetInstance_00486270())))
        return static_cast<Interface_00861360*>(this);
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FGrannyTimedTriggerSystem())))
        return this;
    return Typed_0048bee0::Query(reinterpret_cast<const StaticRef_00b897ec<Registered_0048ba90>&>(kType));
}
