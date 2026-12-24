// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Adds two shaders to the end of an object's list of shaders and makes each of them: the default one and another.
// c5d-review: noalias on two functions tells the compiler that they keep no pointer to the new item, which the original's
// compiler saw from their code (it ends in a jump to the last function).

// A shader; its destructor gives the entry back.
// src: GUESS (confidence: low)
struct ShaderRef_005a5980
{
    // src: GUESS (confidence: low)
    __forceinline ShaderRef_005a5980() : m_pHandle(0), m_i08(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    __declspec(noalias) ~ShaderRef_005a5980();
    // src: GUESS (confidence: low) [0x007e4090]
    void MakeDefault();
    // src: GUESS (confidence: low) [0x007e43a0]
    void MakeOther();

    int m_iType;      // src: GUESS (confidence: low)
    void* m_pHandle;  // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
    int m_ai0c[9];    // src: GUESS (confidence: low)
};
// An item of the list.
// src: GUESS (confidence: low)
struct Item_005a5980
{
    ShaderRef_005a5980 m_kShader;  // src: GUESS (confidence: low)
    int m_i30;                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a5980
{
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    Item_005a5980 m_kItem;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005a5980
{
public:
    // src: GUESS (confidence: low) [0x005a4300]
    __declspec(noalias) unsigned int NewNode(const Node_005a5980& kNode);
    // src: GUESS (confidence: low) [0x0059ffb0]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddNode()
    {
        Node_005a5980 kNew;
        unsigned int uiNode = NewNode(kNew);
        ++m_uiCount;
        unsigned int uiAfter = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        InsertAfter(uiNode, uiAfter);
        return uiNode;
    }
    // src: GUESS (confidence: low)
    __forceinline Item_005a5980& AddItem()
    {
        AddNode();
        return m_pNodes[m_uiLast].m_kItem;
    }

    unsigned int m_uiFree;    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;    // src: GUESS (confidence: low)
    Node_005a5980* m_pNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];            // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005a5980
{
public:
    // src: GUESS (confidence: low) [0x005a5980]
    void AddShaders();

    char m_ac000[0x17c];     // src: GUESS (confidence: low)
    List_005a5980 m_kItems;  // +0x17c  src: GUESS (confidence: low)
};

void Owner_005a5980::AddShaders()
{
    Item_005a5980& kDefault = m_kItems.AddItem();
    kDefault.m_i30 = 0;
    kDefault.m_kShader.MakeDefault();
    Item_005a5980& kOther = m_kItems.AddItem();
    kOther.m_i30 = 0;
    kOther.m_kShader.MakeOther();
}
