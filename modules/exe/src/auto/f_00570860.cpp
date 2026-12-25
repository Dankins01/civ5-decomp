// c5d-cflags: -/EHsc -/GL
// Adds this list's entries to an owner: each names one of the source's parts, given with where its data starts.

// src: GUESS (confidence: low)
struct Source_005909c0
{
    char m_ac00[0x20];
    int m_iBegin;  // +0x20, src: GUESS (confidence: low)
    int m_iEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_008eb120
{
public:
    // src: GUESS (confidence: high) [0x00850d60]
    char* GetItem(int index);
    int m_i00;
};
// src: GUESS (confidence: low)
class FieldHolder_00711e60
{
public:
    // src: GUESS (confidence: high) [0x00850d50]
    int GetValue() const;
    int m_i00;
};
// src: GUESS (confidence: low)
class MemberGetter_008eb130
{
public:
    // src: GUESS (confidence: high) [0x00850d70]
    int GetMember() const;
    int m_i00;
};
// src: GUESS (confidence: low)
class MemberGetter_008fee00
{
public:
    // src: GUESS (confidence: high) [0x00850d80]
    int GetMember() const;
    int m_i00;
};
// src: GUESS (confidence: low)
class Owner_005909c0
{
public:
    // src: GUESS (confidence: low) [0x005909c0]
    void AddEntry(int i00, Source_005909c0* pSource, int i08, int i0c, int i10);
    int m_i00;
};
// src: GUESS (confidence: low)
struct Entry_00570860
{
    int m_iPart;    // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00570860
{
public:
    // src: GUESS (confidence: low) [0x00570860]
    void AddTo(Class_008eb120* pSource, Owner_005909c0* pOwner);
    // src: GUESS (confidence: low)
    __forceinline const Entry_00570860& Get(unsigned int i) const { return m_pEntries[i]; }
    char m_ac00[0x80];
    Entry_00570860* m_pEntries;  // +0x80, src: GUESS (confidence: low)
    unsigned int m_uiEntries;   // +0x84, src: GUESS (confidence: low)
};

void List_00570860::AddTo(Class_008eb120* pSource, Owner_005909c0* pOwner)
{
    for (unsigned int i = 0; i < m_uiEntries; ++i)
    {
        Source_005909c0* pPart = (Source_005909c0*)pSource->GetItem(Get(i).m_iPart);
        const Entry_00570860& kEntry = Get(i);
        pOwner->AddEntry((int)kEntry.m_ai04, pPart, reinterpret_cast<MemberGetter_008eb130*>(pSource)->GetMember(),
            reinterpret_cast<MemberGetter_008fee00*>(pSource)->GetMember(),
            (int)((int*)reinterpret_cast<FieldHolder_00711e60*>(pSource)->GetValue() + pPart->m_iBegin));
    }
}
