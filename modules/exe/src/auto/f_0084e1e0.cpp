// Whether the entry at an index is active.
#include <vector>

// src: GUESS (confidence: low)
class Entry_0084e1e0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();
    virtual void v12();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetState();
};

// src: GUESS (confidence: low)
struct Host_0084e1e0
{
    char m_pad00[0x4c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Entry_0084e1e0*> m_kEntries;

    // src: GUESS (confidence: low) [0x0084e1e0]
    bool IsEntryActive(unsigned int uiIndex);
};

bool Host_0084e1e0::IsEntryActive(unsigned int uiIndex)
{
    if (uiIndex < m_kEntries.size())
    {
        Entry_0084e1e0* pEntry = m_kEntries.at(uiIndex);
        return pEntry ? pEntry->GetState() != 0 : 0;
    }
    return false;
}
