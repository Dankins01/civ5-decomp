// FireWorks vectors (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h), declared here
// with only the members this constructor touches.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // The heap path is left out: it is never taken for a starting size of 0.
    // src: SDK
    T* Alloc(unsigned int uiSize) { return 0; }
};

enum { INVALID_INDEX_006147f0 = 0x0fffffff };

// An index pool: a free-list head, a count, and the node storage.
// src: GUESS (confidence: low)
struct Pool_006147f0
{
    Pool_006147f0() : m_uiFirstFree(INVALID_INDEX_006147f0), m_iNumAllocated(0) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;         // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                // +0x04
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kNodes;    // +0x08
};

// src: GUESS (confidence: low)
struct Params_006147f0
{
    Params_006147f0()
    {
        m_f48 = 1.3f;
        m_f4C = 14.400001f;
        m_f50 = 13.6f;
        m_f54 = 13.6f;
        m_f58 = 4.0f;
        m_f44 = 2.4f;
        m_f5C = 9.6f;
    }

    float m_f44;            // +0x44
    float m_f48;
    float m_f4C;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5C;
};

// src: GUESS (confidence: low)
struct Mode_006147f0
{
    Mode_006147f0()
    {
        m_i68 = 2;
        m_i64 = 0;
    }

    // src: GUESS (confidence: low)
    int m_i64;              // +0x64
    // src: GUESS (confidence: low)
    int m_i68;              // +0x68
};

// src: GUESS (confidence: low)
struct Rect_006147f0
{
    Rect_006147f0() : m_fLeft(0.0f), m_fTop(0.0f), m_fRight(0.0f), m_fBottom(0.0f) {}

    float m_fLeft;
    float m_fTop;
    float m_fRight;
    float m_fBottom;
};

// src: GUESS (confidence: low)
struct Block_006147f0
{
    Block_006147f0()
    {
        m_i04 = 0;
        m_i00 = 0;
        m_i08 = 0;
        m_i0C = 0;
    }

    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0C;
};

// src: GUESS (confidence: low)
class Unk_006147f0
{
public:
    // src: GUESS (confidence: low) [0x006147f0]
    Unk_006147f0();

    char m_pad00[0x44];
    // src: GUESS (confidence: low)
    Params_006147f0 m_kParams;          // +0x44
    int m_i60;
    // src: GUESS (confidence: low)
    Mode_006147f0 m_kMode;              // +0x64
    int m_i6C;
    int m_i70;
    // src: GUESS (confidence: low)
    Rect_006147f0 m_kRect;              // +0x74
    // src: GUESS (confidence: low)
    Block_006147f0 m_kBlock;            // +0x84
    // src: GUESS (confidence: low)
    Pool_006147f0 m_kPoolA;             // +0x94
    Pool_006147f0 m_kPoolB;             // +0xa8
    Pool_006147f0 m_kPoolC;             // +0xbc
};

Unk_006147f0::Unk_006147f0()
{
}
