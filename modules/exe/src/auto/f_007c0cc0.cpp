// c5d-cflags: -/EHsc -/GL
// Destructor of an object that owns four blocks: frees them one by one.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
inline void SafeFree_007c0cc0(void*& p)
{
    FStringFree(p);
    p = 0;
}

// src: GUESS (confidence: low)
struct Owner_007c0cc0
{
    // src: GUESS (confidence: low)
    ~Owner_007c0cc0() { Clear(); }
    // src: GUESS (confidence: low)
    void Clear()
    {
        FStringFree(m_pData);
        m_pData = 0;
    }

    // src: GUESS (confidence: low)
    void* m_pData;
};

// src: GUESS (confidence: low) [0x00a175dc]
class Base_007c0cc0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007c0cc0() {}
};

// src: GUESS (confidence: low)
class Object_007c0cc0 : public Base_007c0cc0
{
public:
    // src: GUESS (confidence: low) [0x007c0cc0]
    virtual ~Object_007c0cc0();

    // src: GUESS (confidence: low)
    char m_pad04[0x2c];
    // src: GUESS (confidence: low)
    void* m_p30;
    // src: GUESS (confidence: low)
    void* m_p34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    void* m_p3c;
    // src: GUESS (confidence: low)
    Owner_007c0cc0 m_k40;
};

Object_007c0cc0::~Object_007c0cc0()
{
    SafeFree_007c0cc0(m_p30);
    SafeFree_007c0cc0(m_p34);
    SafeFree_007c0cc0(m_p3c);
    m_k40.Clear();
}
