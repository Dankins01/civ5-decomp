// Refreshes a list of named entries: clears it, lets the owner's fill callback add the current
// ones, then resets every kept Lua reference whose object is no longer in the list.

// src: GUESS (confidence: low)
struct lua_State;

// A Lua reference (f_0086ae00.cpp).
// src: GUESS (confidence: low)
class Class_00905030 {
public:
    int a;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    void Reset();  // src: GUESS (confidence: high) [0x0086ae00]
};

// A named entry: its name and the object it stands for.
// src: GUESS (confidence: low)
struct NamedEntry_0077deb0
{
    char m_szName[0x100];  // src: GUESS (confidence: low)
    int m_iObject;  // src: GUESS (confidence: low)
};

class NamedList_0077deb0;

// src: GUESS (confidence: low)
class FillTarget_0077deb0 {};
typedef void (FillTarget_0077deb0::*FillFn_0077deb0)(NamedList_0077deb0* pList);

// An object and a member function to call on it; empty when both are null.
// src: GUESS (confidence: low)
struct FillDelegate_0077deb0
{
    bool IsEmpty() const { return !m_pTarget && !m_pfnFill; }  // src: GUESS (confidence: low)
    void operator()(NamedList_0077deb0* pList) const { (m_pTarget->*m_pfnFill)(pList); }  // src: GUESS (confidence: low)

    FillTarget_0077deb0* m_pTarget;  // src: GUESS (confidence: low)
    FillFn_0077deb0 m_pfnFill;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class NamedList_0077deb0
{
public:
    void Refresh();  // src: GUESS (confidence: low) [0x0077deb0]
    bool HasObject(int iObject) const  // src: GUESS (confidence: low)
    {
        for (unsigned int i = 0; i < m_uEntryCount; ++i)
            if (m_pEntries[i].m_iObject == iObject)
                return true;
        return false;
    }

    NamedEntry_0077deb0* m_pEntries;  // src: GUESS (confidence: low)
    unsigned int m_uEntryCount;  // src: GUESS (confidence: low)
    unsigned int m_uEntryMax;  // src: GUESS (confidence: low)
    Class_00905030* m_pRefs;  // src: GUESS (confidence: low)
    unsigned int m_uRefCount;  // src: GUESS (confidence: low)
    unsigned int m_uRefMax;  // src: GUESS (confidence: low)
    FillDelegate_0077deb0 m_kFill;  // src: GUESS (confidence: low)
};

void NamedList_0077deb0::Refresh()
{
    if (m_kFill.IsEmpty())
        return;
    m_uEntryCount = 0;
    m_kFill(this);
    for (unsigned int i = 0; i < m_uRefCount; ++i)
    {
        Class_00905030& kRef = m_pRefs[i];
        if (kRef.a && !HasObject(kRef.a))
            kRef.Reset();
    }
}
