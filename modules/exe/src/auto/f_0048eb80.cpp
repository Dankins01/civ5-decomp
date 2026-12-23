// c5d-cflags: -/EHsc -/GL
// Passes an event to all the objects that take one kind of interface, unless one of them refuses it. An object
// with the second interface overrules refusals: the list starts again with it.
#include <vector>
#include "StaticLink_00b897ec.h"

class Registered_0048cad0;
class Registered_0048cb60;
// src: GUESS (confidence: low) [0x0048cad0]
StaticRef_00b897ec<Registered_0048cad0>* GetInstance_0048cad0();
// src: GUESS (confidence: low) [0x0048cb60]
StaticRef_00b897ec<Registered_0048cb60>* GetInstance_0048cb60();

// src: GUESS (confidence: low)
struct Event_0048eb80;

// src: GUESS (confidence: low)
class Handler_0048eb80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void OnEvent(Event_0048eb80* pEvent);
};

// src: GUESS (confidence: low)
class Queryable_0048eb80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void* Query(const void* pType);
};

// src: GUESS (confidence: low)
class ObjectBase_0048eb80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual bool Accepts(Event_0048eb80* pEvent);

    int m_i04;
};

// src: GUESS (confidence: low)
class Object_0048eb80 : public ObjectBase_0048eb80, public Queryable_0048eb80
{
};

// src: GUESS (confidence: low)
__forceinline Handler_0048eb80* AsHandler_0048eb80(Queryable_0048eb80* pObject)
{
    return pObject != 0 ? (Handler_0048eb80*)pObject->Query(GetInstance_0048cad0()) : 0;
}

// src: GUESS (confidence: low)
__forceinline void* AsOverruler_0048eb80(Queryable_0048eb80* pObject)
{
    return pObject != 0 ? pObject->Query(GetInstance_0048cb60()) : 0;
}

// src: GUESS (confidence: low)
class Dispatcher_0048eb80
{
public:
    // src: GUESS (confidence: low) [0x0048eb80]
    bool Dispatch(Event_0048eb80* pEvent);

    char m_ac00[0x1c];
    std::vector<Object_0048eb80*> m_kObjects;  // +0x1c
};

bool Dispatcher_0048eb80::Dispatch(Event_0048eb80* pEvent)
{
    if (m_kObjects.size() != 0)
    {
        bool bAccepted = true;
        bool bRefused = false;
        bool bOverruled = false;
        bool bDone = false;
        Handler_0048eb80* apHandlers[16];
        Handler_0048eb80** ppEnd = apHandlers;
        for (std::vector<Object_0048eb80*>::iterator it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
        {
            if (!(*it)->Accepts(pEvent))
            {
                bAccepted = false;
                bRefused = true;
            }
            *ppEnd = AsHandler_0048eb80(*it);
            if (*ppEnd != 0)
                ++ppEnd;
            if (AsOverruler_0048eb80(*it) != 0)
            {
                bOverruled = true;
                if (bAccepted)
                {
                    bDone = true;
                    break;
                }
                bAccepted = true;
                ppEnd = apHandlers;
            }
        }
        if ((bOverruled && !bAccepted && !bDone) || (!bOverruled && bRefused))
            return false;
        unsigned int uiHandlers = ppEnd - apHandlers;
        for (unsigned int i = 0; i < uiHandlers; ++i)
            apHandlers[i]->OnEvent(pEvent);
    }
    return true;
}
