// c5d-review: one pointer-sized handle has several names in different files, so it is cast between them; see the
// note below.
// Type query of an object with three bases, overriding the one in its second base: asked for the
// FGrannyAssetInstanceProvider type it answers null; for the registered type at 0x0048c940 it
// hands out the object's third base; anything else gives null.
#include "StaticLink_00b897ec.h"

// src: GUESS (confidence: low)
struct TypeHandle_0084f570;
// src: GUESS (confidence: low) [0x0084f570]
TypeHandle_0084f570& GetType_FGrannyAssetInstanceProvider();

// src: GUESS (confidence: low)
class Registered_0048c940;
// src: GUESS (confidence: low) [0x0048c940]
StaticRef_00b897ec<Registered_0048c940>* GetInstance_0048c940();

// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;
    // src: GUESS (confidence: high) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: GUESS (confidence: low)
class First_0084f660
{
public:
    virtual ~First_0084f660();
    int m_i04;
};

// src: GUESS (confidence: low)
class Typed_0084f660
{
public:
    // src: GUESS (confidence: low)
    virtual void* Query(const Comparable_00833780& kType);
};

// src: GUESS (confidence: low)
class Third_0084f660
{
public:
    virtual ~Third_0084f660();
};

// src: GUESS (confidence: low)
class Object_0084f660 : public First_0084f660, public Typed_0084f660, public Third_0084f660
{
public:
    // src: GUESS (confidence: low) [0x0084f660]
    virtual void* Query(const Comparable_00833780& kType);
};

void* Object_0084f660::Query(const Comparable_00833780& kType)
{
    // c5d-review: the type handles, registered refs and comparables are one pointer-sized handle
    // named three ways by different files, so they are cast to one another here.
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FGrannyAssetInstanceProvider())))
        return 0;
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(GetInstance_0048c940())))
        return static_cast<Third_0084f660*>(this);
    return 0;
}
