// c5d-cflags: -/EHsc -/GL
// Destructor of an object with a block, sixteen more and another one, each let go when there is one.
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
struct Block_00503bc0
{
    // src: GUESS (confidence: low)
    ~Block_00503bc0()
    {
        if (m_pData)
            FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    void* m_pData;
};

// src: GUESS (confidence: low)
template <int N> struct Blocks_00503bc0
{
    // src: GUESS (confidence: low)
    Block_00503bc0 m_ak[N];
    // src: GUESS (confidence: low)
    int m_iCount;
};

// src: GUESS (confidence: low)
struct Object_00503bc0
{
    // src: GUESS (confidence: low) [0x00503bc0]
    ~Object_00503bc0();

    // src: GUESS (confidence: low)
    Blocks_00503bc0<1> m_kFirst;
    // src: GUESS (confidence: low)
    Blocks_00503bc0<16> m_kMore;
    // src: GUESS (confidence: low)
    Blocks_00503bc0<1> m_kLast;
};

Object_00503bc0::~Object_00503bc0()
{
}
