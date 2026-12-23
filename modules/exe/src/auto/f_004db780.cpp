// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a record: three arrays whose entries have their own copy
// constructors, with plain values between them.
#include <new>

// src: GUESS (confidence: low)
struct Item_004db780
{
    // src: GUESS (confidence: low) [0x004da8d0]
    Item_004db780(const Item_004db780& kOther);

    int m_ai[0x4c / 4];
};

// src: GUESS (confidence: low)
struct Slot_004db780
{
    // Its code is Entry_005033e0's.
    // src: GUESS (confidence: low) [0x0045d5e0]
    Slot_004db780(const Slot_004db780& kOther);

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct SlotList_004db780
{
    short m_s00;
    Slot_004db780 m_akSlots[20];     // +0x04
};

// src: GUESS (confidence: low)
struct Block_004db780
{
    int m_ai[20];
};

// src: GUESS (confidence: low)
struct Record_004db780
{
    Item_004db780 m_akItems[10];     // +0x000
    int m_i2f8;
    int m_i2fc;
    SlotList_004db780 m_kSlots;      // +0x300
    Block_004db780 m_kBlock;         // +0x3f4
    Slot_004db780 m_akSlotsB[6];     // +0x444
    int m_i48c;
    int m_i490;
    int m_i494;
    int m_i498;
    int m_i49c;
    int m_i4a0;
    float m_f4a4;
    bool m_b4a8;
    char m_c4a9;
    char m_c4aa;
    bool m_b4ab;
};

// Emits Record_004db780's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_004db780(Record_004db780* pDst, const Record_004db780& kSrc)
{
    new (pDst) Record_004db780(kSrc);
}
