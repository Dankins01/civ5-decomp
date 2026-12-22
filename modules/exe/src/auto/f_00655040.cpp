// c5d-cflags: -/EHsc -/GL
// Applies a change to the entry it is about, or puts the call off if the object is busy.

// src: GUESS (confidence: low)
struct Change_00655040
{
    int m_i00;
    int m_i04;       // src: GUESS (confidence: low)
    int m_i08;       // src: GUESS (confidence: low)
    int m_ai0c[5];
    int m_i20;       // src: GUESS (confidence: low)
    int m_i24;       // src: GUESS (confidence: low)
    int m_ai28[4];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00655040;
// src: GUESS (confidence: low)
struct Delegate_00655040;
// src: GUESS (confidence: low)
class CallQueue_00655040
{
public:
    // src: GUESS (confidence: low) [0x00654e30]
    void Add(const Change_00655040* pChange, const Delegate_00655040& kCall, int iFlags);
    int m_ai[4];
};
// src: GUESS (confidence: low)
class Object_00655040
{
public:
    // src: GUESS (confidence: low) [0x00655040]
    void OnChange(const Change_00655040* pChange);
    // src: GUESS (confidence: low) [0x00653a80]
    int Find(int iA, int iB, int iC, int iD, const int* piKey, int* piWhere);
    // src: GUESS (confidence: low) [0x00654b30]
    void Apply(int iEntry, const Change_00655040* pChange, int iFlags);
    char m_pad00[0x28];
    CallQueue_00655040 m_kLater;  // +0x28, src: GUESS (confidence: low)
    unsigned char m_ucFlags;      // +0x38, src: GUESS (confidence: low)
};
// A call to make later.
// src: GUESS (confidence: low)
struct Delegate_00655040
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_00655040(Object_00655040* pObject, void (Object_00655040::*pfnCall)(const Change_00655040*))
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    Object_00655040* m_pObject;                                    // src: GUESS (confidence: low)
    void (Object_00655040::*m_pfnCall)(const Change_00655040*);  // src: GUESS (confidence: low)
};

void Object_00655040::OnChange(const Change_00655040* pChange)
{
    int iWhere;
    int iEntry = Find(pChange->m_i08, pChange->m_i04, pChange->m_i20, pChange->m_i24, pChange->m_ai28, &iWhere);
    if (iEntry != -1)
    {
        if (m_ucFlags & 1)
            m_kLater.Add(pChange, Delegate_00655040(this, &Object_00655040::OnChange), 0);
        else
            Apply(iEntry, pChange, 0);
    }
}
