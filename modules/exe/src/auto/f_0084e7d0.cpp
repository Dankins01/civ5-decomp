// Passes a value through one entry of a list, or through all of them when the index is negative.
#include <vector>

class Entry_0084e1e0;  // src: GUESS (confidence: low)
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x007ddf20]
template <> void std::vector<Entry_0084e1e0 *,std::allocator<Entry_0084e1e0 *> >::_Xran();

// src: GUESS (confidence: low)
class Source_0084e7d0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetValue(int iKey);
};

// src: GUESS (confidence: low)
class Entry_0084e1e0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void SetValue(int iValue);
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Source_0084e7d0* GetSource();
};

// src: GUESS (confidence: low)
struct Host_0084e7d0
{
    char m_pad00[0x4c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Entry_0084e1e0*> m_kEntries;

    // src: GUESS (confidence: low) [0x0084e7d0]
    void Apply(int iIndex, int iKey);
};

void Host_0084e7d0::Apply(int iIndex, int iKey)
{
    if (iIndex >= (int)m_kEntries.size())
        return;
    if (iIndex >= 0)
    {
        Entry_0084e1e0* pEntry = m_kEntries.at(iIndex);
        if (pEntry)
            pEntry->SetValue(pEntry->GetSource()->GetValue(iKey));
    }
    else
    {
        for (unsigned int i = 0; i < m_kEntries.size(); ++i)
        {
            Entry_0084e1e0* pEntry = m_kEntries.at(i);
            if (pEntry)
                pEntry->SetValue(pEntry->GetSource()->GetValue(iKey));
        }
    }
}
