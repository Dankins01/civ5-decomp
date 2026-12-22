// src: GUESS (confidence: low)
struct Entry_00861800
{
    int m_i0;     // src: GUESS (confidence: low)
    float m_f4;   // src: GUESS (confidence: low)
    int m_i8;     // src: GUESS (confidence: low)
    int m_iKey;   // src: GUESS (confidence: low)
};

// An empty comparison object, passed without being set.
// src: GUESS (confidence: low)
struct Less_00861800
{
};

// src: GUESS (confidence: low) [0x00861110]
Entry_00861800* LowerBound_00861800(Entry_00861800* pFirst, Entry_00861800* pLast, const Entry_00861800& kValue, Less_00861800 kLess, int*);

// src: GUESS (confidence: low)
inline Entry_00861800* FindFirst_00861800(Entry_00861800* pFirst, Entry_00861800* pLast, const Entry_00861800& kValue)
{
    Less_00861800 kLess;
    return LowerBound_00861800(pFirst, pLast, kValue, kLess, 0);
}

// src: GUESS (confidence: low)
struct Range_00861800
{
    Range_00861800(Entry_00861800* pFirst, int iCount) : m_pFirst(pFirst), m_iCount(iCount) {}
    Entry_00861800* m_pFirst;
    int m_iCount;
};

// src: GUESS (confidence: low)
class SortedList_00861800
{
public:
    // src: GUESS (confidence: low) [0x00861800]
    Range_00861800 GetRange(int iKey) const;

private:
    unsigned char m_pad00[0x78];
    Entry_00861800* m_pEntries;  // src: GUESS (confidence: low)
    int m_iCount;          // src: GUESS (confidence: low)
};

// The run of entries with this key, which are next to each other in the sorted list.
Range_00861800 SortedList_00861800::GetRange(int iKey) const
{
    if (m_iCount == 0)
        return Range_00861800(0, 0);
    Entry_00861800 kValue;
    kValue.m_f4 = 0;
    kValue.m_iKey = iKey;
    Entry_00861800* pEnd = m_pEntries + m_iCount;
    Entry_00861800* pFirst = FindFirst_00861800(m_pEntries, pEnd, kValue);
    if (pFirst == pEnd)
        return Range_00861800(0, 0);
    Entry_00861800* pLast = pFirst + 1;
    while (pLast != pEnd && pLast->m_iKey == iKey)
        ++pLast;
    return Range_00861800(pFirst, pLast - pFirst);
}
