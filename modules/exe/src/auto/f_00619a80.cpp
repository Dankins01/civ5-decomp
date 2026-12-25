// c5d-cflags: -/EHsc -/GL
// Finds the entry with a pair of numbers in a sorted list; the end when there is none.

// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}
    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// How entries are compared; the search takes it too, but makes no use of it.
// src: GUESS (confidence: low)
struct Less_00619a80
{
    Less_00619a80() : m_b(false) {}
    bool m_b;  // src: GUESS (confidence: low)
};
// The std::lower_bound of f_00619510.cpp, under a short name of its own.
// src: GUESS (confidence: low) [0x00619510]
Iter_00619a80 LowerBound_00619a80(Iter_00619a80 itFirst, Iter_00619a80 itLast, const Entry_00619a80& kKey,
                                  Less_00619a80 kLess, int*);
// src: GUESS (confidence: low)
class Entries_00619a80
{
public:
    // src: GUESS (confidence: low)
    Iter_00619a80 begin() { return Iter_00619a80(m_pFirst); }
    // src: GUESS (confidence: low)
    Iter_00619a80 end() { return Iter_00619a80(m_pLast); }

    int m_i00;
    Entry_00619a80* m_pFirst;  // src: GUESS (confidence: low)
    Entry_00619a80* m_pLast;   // src: GUESS (confidence: low)
    Entry_00619a80* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
private:
    char m_ac000[0xe8];
    Entries_00619a80 m_kEntries;  // +0x0e8, src: GUESS (confidence: low)
};

Iter_00619a80 HandlerSet_00620b60::FindEntry(int iMajor, int iMinor)
{
    Entry_00619a80 kEntry;
    kEntry.m_iMajor = iMajor;
    kEntry.m_iMinor = iMinor;
    kEntry.m_iValue = 0;
    Iter_00619a80 itEnd = m_kEntries.end();
    Iter_00619a80 it(LowerBound_00619a80(m_kEntries.begin(), itEnd, kEntry, Less_00619a80(), 0).m_p);
    if (it.m_p != itEnd.m_p && it.m_p->m_iMajor == iMajor && it.m_p->m_iMinor == iMinor)
        return it;
    return itEnd;
}
