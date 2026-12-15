// c5d-cflags: -/EHsc
#include "FStringA.h"
// Constructor of a record with three FireWorks strings, a FireWorks static vector with room
// for four entries, and a block of counters and indices.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// The SDK's static vector (FFastVector.h), only the parts this constructor uses, in my own
// words: the elements live in the inline array until the vector outgrows it.
// src: SDK
template <class T, unsigned int L, bool bPODType>
class FStaticVector
{
public:
    // src: SDK
    FStaticVector()
        : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0)
    {
        // Start with the inline room, then take storage for it.
        const unsigned int uiRoom = L;
        m_uiCurrMaxSize = uiRoom;
        m_pData = Alloc(m_uiCurrMaxSize);
    }

    // Small requests use the inline array; bigger ones go to the heap.
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount <= L)
        {
            pBlock = (T*)m_aData;
            m_uiCurrMaxSize = L;
        }
        else
        {
            pBlock = (T*)::operator new(uiCount * sizeof(T)); // folded with FireMalloc
            m_uiCurrMaxSize = uiCount;
        }
        return pBlock;
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Record_00622d90
{
    // src: GUESS (confidence: low) [0x00622d90]
    Record_00622d90();

    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;           // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strText;           // +0x04
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strHelp;           // +0x08
    int m_aUnknown0c[4];                     // +0x0c
    // src: GUESS (confidence: low)
    FStaticVector<int, 4, true> m_aiValues;  // +0x1c
    int m_i3c;                               // +0x3c
    int m_i40;                               // +0x40
    int m_i44;                               // +0x44
    int m_i48;                               // +0x48
    int m_i4c;                               // +0x4c
    int m_ai50[7];                           // +0x50
};

// src: GUESS (confidence: low) [0x00622d90]
Record_00622d90::Record_00622d90()
    : m_i3c(1), m_i40(0), m_i44(4), m_i48(-1), m_i4c(0)
{
    for (int i = 0; i < 7; ++i)
        m_ai50[i] = 0;
}
