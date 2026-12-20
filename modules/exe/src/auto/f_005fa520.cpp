// c5d-cflags: -/GL -/EHsc
// The copy constructor of the 252-byte allocator element of f_005fdb90.cpp: member by member, the
// table of handles through each handle's own copy.

// One 8-byte handle of the element's table (as in f_0051be00.cpp); its copy is out of line.
// src: GUESS (confidence: low)
struct Handle_0051be00
{
    // src: GUESS (confidence: low) [0x00456380]
    Handle_0051be00(const Handle_0051be00& kOther);

    // src: GUESS (confidence: low)
    int m_ai[2];
};

// The element's table of 30 handles.
// src: GUESS (confidence: low)
struct Table_005fa520
{
    // src: GUESS (confidence: low)
    Handle_0051be00 m_akHandles[30];
};

// The 252-byte element: a value, the free chain's next index, a word whose top bit is the deleted
// flag, then the table. Its copy constructor is below.
// src: GUESS (confidence: low)
struct Elem_005fb110
{
    // src: GUESS (confidence: low) [0x005fa520]
    Elem_005fb110(const Elem_005fb110& kOther);

    // src: GUESS (confidence: low)
    int m_iValue;                   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;     // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    // src: GUESS (confidence: low)
    Table_005fa520 m_kTable;        // +0x0c
};

// src: GUESS (confidence: low) [0x005fa520]
Elem_005fb110::Elem_005fb110(const Elem_005fb110& kOther)
    : m_iValue(kOther.m_iValue), m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits),
      m_bDeleted(kOther.m_bDeleted), m_kTable(kOther.m_kTable)
{
}
