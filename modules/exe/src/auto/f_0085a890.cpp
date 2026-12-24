// c5d-review: the type handles, registered refs and comparables are one pointer-sized handle named three ways by different files
// Finds the interface of an animated object that has a given type.
#include "StaticLink_00b897ec.h"

struct TypeHandle_00650d30;
// src: GUESS (confidence: low) [0x00650d30]
TypeHandle_00650d30& GetType_FIFiniteStateMachineTime();
struct TypeHandle_0084f570;
// src: GUESS (confidence: low) [0x0084f570]
TypeHandle_0084f570& GetType_FGrannyAssetInstanceProvider();
struct TypeHandle_0085a3b0;
// src: GUESS (confidence: low) [0x0085a3b0]
TypeHandle_0085a3b0& GetType_FIFiniteStateMachineState();
class Registered_0048c940;
// src: GUESS (confidence: low) [0x0048c940]
StaticRef_00b897ec<Registered_0048c940>* GetInstance_0048c940();
class Registered_0048c9a0;
// src: GUESS (confidence: low) [0x0048c9a0]
StaticRef_00b897ec<Registered_0048c9a0>* GetInstance_0048c9a0();
// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: high) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};
// src: GUESS (confidence: low)
struct TypeId_0085a820 : Comparable_00833780
{
    // src: GUESS (confidence: low) [0x0085a820]
    bool IsFILogFileProvider() const;
};
// src: GUESS (confidence: low)
class First_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Typed_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void* Query(const Comparable_00833780& kType);
};
// src: GUESS (confidence: low)
class IAsset_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class IStats_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class ITime_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class IState_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class ILog_0085a890
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class Object_0085a890 : public First_0085a890, public Typed_0085a890, public IAsset_0085a890, public IStats_0085a890,
                        public ITime_0085a890, public IState_0085a890, public ILog_0085a890
{
public:
    // src: GUESS (confidence: low) [0x0085a890]
    virtual void* Query(const Comparable_00833780& kType);
};
void* Object_0085a890::Query(const Comparable_00833780& kType)
{
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FIFiniteStateMachineTime())))
        return static_cast<IStats_0085a890*>(this);
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FGrannyAssetInstanceProvider())))
        return static_cast<ITime_0085a890*>(this);
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(GetInstance_0048c940())))
        return static_cast<IAsset_0085a890*>(this);
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(GetInstance_0048c9a0())))
        return 0;
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FIFiniteStateMachineState())))
        return static_cast<IState_0085a890*>(this);
    if (static_cast<const TypeId_0085a820&>(kType).IsFILogFileProvider())
        return static_cast<ILog_0085a890*>(this);
    return 0;
}
