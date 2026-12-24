// c5d-cflags: -/EHsc
// Copy constructor of a record that holds a string, the 0x9c-byte block of f_004f32d0.cpp and the
// 5-byte record buffer of f_004f38e0.cpp, copying each part in turn.
#include "FStringA.h"

// Temporary narrow string (f_007975e0.cpp), declared as in f_00497620.cpp.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// Declared as in f_004f32d0.cpp.
// src: GUESS (confidence: low)
struct Block64_004f32d0
{
    float m_af[16];
};

// Declared as in f_004f32d0.cpp, with a copy constructor that assigns.
// src: GUESS (confidence: low)
struct Unk_004f32d0
{
    // c5d-review: the original copies this block through its operator= here, so the copy
    // constructor is written as an assignment, forced inline.
    __forceinline Unk_004f32d0(const Unk_004f32d0& kOther) { *this = kOther; }
    // src: GUESS (confidence: medium) [0x004f32d0]
    Unk_004f32d0& operator=(const Unk_004f32d0& kOther);

    Block64_004f32d0 m_kFirst;    // +0x00
    Block64_004f32d0 m_kSecond;   // +0x40
    int m_aiValues[7];            // +0x80
};

// Declared as in f_004f38e0.cpp.
// src: GUESS (confidence: low)
struct RecordBuffer_004a1a30
{
    // src: GUESS (confidence: low) [0x004f38e0]
    RecordBuffer_004a1a30(const RecordBuffer_004a1a30& other);

    // src: GUESS (confidence: low)
    void* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
    // src: GUESS (confidence: low)
    unsigned int m_capacity;
};

// The block with its flag and record buffer, copied as one part.
// src: GUESS (confidence: low)
struct Part_004f6d70
{
    // src: GUESS (confidence: low)
    Unk_004f32d0 m_kBlock;                // +0x00
    // src: GUESS (confidence: low)
    bool m_bFlag;                         // +0x9c
    // src: GUESS (confidence: low)
    RecordBuffer_004a1a30 m_kRecords;     // +0xa0
};

// src: GUESS (confidence: low)
struct Record_004f6d70
{
    // src: GUESS (confidence: low) [0x004f6d70]
    Record_004f6d70(const Record_004f6d70& o);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_sName;          // +0x08
    // src: GUESS (confidence: low)
    bool m_b0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    Part_004f6d70 m_kPart;                // +0x1c
};

Record_004f6d70::Record_004f6d70(const Record_004f6d70& o)
    : m_i00(o.m_i00), m_f04(o.m_f04), m_sName(o.m_sName), m_b0c(o.m_b0c), m_i10(o.m_i10),
      m_i14(o.m_i14), m_i18(o.m_i18), m_kPart(o.m_kPart)
{
}
