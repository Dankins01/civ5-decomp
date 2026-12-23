// c5d-cflags: -/EHsc -/GL
// Constructor: builds the base object, then six empty trees (FireWorks maps or sets) and clears two fields.

// src: GUESS (confidence: low)
class Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00851970]
    Object_00851970();

    char m_ac0000[0x13c4];
};

// src: GUESS (confidence: low)
struct TreeA_00566e30
{
    // src: GUESS (confidence: low)
    __forceinline TreeA_00566e30() { Init(); }
    // src: GUESS (confidence: low) [0x00565a10]
    void Init();

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct TreeB_00566e30
{
    // src: GUESS (confidence: low)
    __forceinline TreeB_00566e30() { Init(); }
    // src: GUESS (confidence: low) [0x00565a80]
    void Init();

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct TreeD_00566e30
{
    // src: GUESS (confidence: low)
    __forceinline TreeD_00566e30() { Init(); }
    // src: GUESS (confidence: low) [0x00565af0]
    void Init();

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Node_00566e30
{
    Node_00566e30* m_pLeft;
    Node_00566e30* m_pParent;
    Node_00566e30* m_pRight;
    char m_ac0c[0x95];
    bool m_bIsNil;  // +0xa1
};

// The same kind of tree, with its set-up inlined.
// src: GUESS (confidence: low)
struct TreeC_00566e30
{
    // src: GUESS (confidence: low)
    __forceinline TreeC_00566e30()
    {
        m_pHead = Buynode();
        m_pHead->m_bIsNil = true;
        m_pHead->m_pParent = m_pHead;
        m_pHead->m_pLeft = m_pHead;
        m_pHead->m_pRight = m_pHead;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x005652e0]
    Node_00566e30* Buynode();

    int m_i00;
    Node_00566e30* m_pHead;
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low)
class Object_00566e30 : public Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00566e30]
    Object_00566e30();

    TreeA_00566e30 m_kTree13c4;
    TreeA_00566e30 m_kTree13d0;
    int m_i13dc;
    TreeB_00566e30 m_kTree13e0;
    TreeC_00566e30 m_kTree13ec;
    TreeD_00566e30 m_kTree13f8;
    int m_ai1404[3];
    int m_i1410;
};

Object_00566e30::Object_00566e30()
    : m_i13dc(0), m_i1410(0)
{
}
