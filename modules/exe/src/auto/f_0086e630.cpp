// c5d-cflags: -/GL
// Takes the slot set at an index out of the owner's active list, starts it over and returns its slot total.

// src: GUESS (confidence: low) [0x00422eb0]
bool ReportError_00422eb0(int iLevel, const char* szMessage);
// src: GUESS (confidence: low) [0x009ceb38]
extern const char g_szMessage_009ceb38[];

// src: GUESS (confidence: low)
class SlotSet_0091e7e0
{
public:
    // src: GUESS (confidence: low) [0x00884360]
    int GetTotal() const;
};
// src: GUESS (confidence: low)
class Child_00874620
{
public:
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iValue);
};
// src: GUESS (confidence: low)
struct Iter7BAD50
{
    int* p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct F7BAD50
{
    // src: GUESS (confidence: low) [0x007bad50]
    Iter7BAD50 erase(Iter7BAD50 pos);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_end - m_begin; }
    // src: GUESS (confidence: low)
    __forceinline int& operator[](unsigned int ui) { return *(m_begin + ui); }
    // src: GUESS (confidence: low)
    __forceinline Iter7BAD50 begin()
    {
        Iter7BAD50 k;
        k.p = m_begin;
        return k;
    }
    unsigned int m_unk00;
    int* m_begin;  // src: GUESS (confidence: low)
    int* m_end;    // src: GUESS (confidence: low)
    int* m_limit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086ca90]
    int FindInFirst(int iValue) const;
    // src: GUESS (confidence: low) [0x0086e630]
    int RemoveAt(unsigned int uiIndex);

    char m_pad000[0xa38];
    F7BAD50 m_kFirst;   // +0xa38, src: GUESS (confidence: low)
    F7BAD50 m_kSecond;  // +0xa48, src: GUESS (confidence: low)
    int m_iTotal;       // +0xa58, src: GUESS (confidence: low)
};

int Owner_0086ca90::RemoveAt(unsigned int uiIndex)
{
    F7BAD50& kActive = m_kSecond;
    if (uiIndex < kActive.size())
    {
        Iter7BAD50 kWhere;
        kWhere.p = m_kSecond.m_begin + uiIndex;
        int iSet = FindInFirst(*kWhere.p);
        if (iSet == -1)
        {
            ReportError_00422eb0(1, g_szMessage_009ceb38);
            return -1;
        }
        kActive.erase(kWhere);
        int iTotal = ((SlotSet_0091e7e0*)m_kFirst[iSet])->GetTotal();
        ((Child_00874620*)m_kFirst[iSet])->Start(1);
        m_iTotal -= iTotal;
        return iTotal;
    }
    return -1;
}
