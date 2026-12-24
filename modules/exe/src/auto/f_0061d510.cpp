// c5d-cflags: -/EHsc -/GL
// Adds an entry with a pair of numbers to a sorted list.

// src: GUESS (confidence: low)
struct Key_0061d510
{
    Key_0061d510(int a, int b) : m_iMajor(a), m_iMinor(b) {}
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061d510
{
    Entry_0061d510(const Key_0061d510& kKey, const int& iValue) : m_kKey(kKey), m_iValue(iValue) {}
    Key_0061d510 m_kKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_0061d510
{
    explicit Iter_0061d510(Entry_0061d510* p) : m_p(p) {}
    Entry_0061d510* m_p;  // src: GUESS (confidence: low)
};
// How entries are compared; the search takes it too, but makes no use of it.
// src: GUESS (confidence: low)
struct Less_0061d510
{
    Less_0061d510() : m_b(false) {}
    bool m_b;  // src: GUESS (confidence: low)
};
// The std::lower_bound of f_00619510.cpp, under a short name of its own.
// src: GUESS (confidence: low) [0x00619510]
Iter_0061d510 LowerBound_0061d510(Iter_0061d510 itFirst, Iter_0061d510 itLast, const Entry_0061d510& kKey,
                                  Less_0061d510 kLess, int*);
// src: GUESS (confidence: low)
class Entries_0061d510
{
public:
    // src: GUESS (confidence: low)
    Iter_0061d510 begin() { return Iter_0061d510(m_pFirst); }
    // src: GUESS (confidence: low)
    Iter_0061d510 end() { return Iter_0061d510(m_pLast); }
    // The std::vector::insert of f_0061d370.cpp, under a short name of its own.
    // src: GUESS (confidence: low) [0x0061d370]
    Iter_0061d510 Insert(Iter_0061d510 itWhere, const Entry_0061d510& kEntry);

    int m_i00;
    Entry_0061d510* m_pFirst;  // src: GUESS (confidence: low)
    Entry_0061d510* m_pLast;   // src: GUESS (confidence: low)
    Entry_0061d510* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061d510]
    void AddEntry(int iMajor, int iMinor, int iValue);
private:
    char m_ac000[0xe8];
    Entries_0061d510 m_kEntries;  // +0x0e8, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::AddEntry(int iMajor, int iMinor, int iValue)
{
    Entry_0061d510 kEntry(Key_0061d510(iMajor, iMinor), iValue);
    Iter_0061d510 it(LowerBound_0061d510(m_kEntries.begin(), m_kEntries.end(), kEntry, Less_0061d510(), 0).m_p);
    m_kEntries.Insert(it, kEntry);
}
