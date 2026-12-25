// c5d-cflags: -/EHsc -/GL
// Gets a layer ready: takes its two matrices from the map's placement, empties the grid, and asks to be told of changes.

// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    int m_ai[7];
};
// src: GUESS (confidence: low)
struct Tag_0062b330
{
};
// src: GUESS (confidence: low)
struct Object_0062b330
{
    // src: GUESS (confidence: low) [0x007da720]
    void Handle(void* pMember, Tag_0062b330 kTag);
};
// src: GUESS (confidence: low)
class CTripleFieldOwner_0061b050;
// src: GUESS (confidence: low) [0x01891c1c]
extern CTripleFieldOwner_0061b050 g_kTriple_01891c1c;
// src: GUESS (confidence: low)
struct Message_0062dc10;
// src: GUESS (confidence: low)
class Object_0062dc10
{
public:
    // src: GUESS (confidence: low) [0x0062dc10]
    void OnMessage(const Message_0062dc10* pMessage);
};
// src: GUESS (confidence: low) [0x0060e400]
void PostNetSession_0060e400(int iMessage);
// src: GUESS (confidence: low)
struct Call_00634830
{
    int m_iKind;  // src: GUESS (confidence: low)
    Object_0062dc10* m_pObject;                                         // src: GUESS (confidence: low)
    void (Object_0062dc10::*m_pfnMethod)(const Message_0062dc10* pMessage);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_00634830
{
    // src: GUESS (confidence: low)
    __forceinline void Init()
    {
        m_kToGrid = m_kPlacement.GetInverseMatrix();
        m_kFromGrid = m_kPlacement.GetMatrix();
    }

    IntMatrix_00562a20 m_kToGrid;    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kFromGrid;  // +0x40, src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;  // +0x80, src: GUESS (confidence: low)
    unsigned int m_aauiSides[200][200];  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0062c830
{
public:
    // src: GUESS (confidence: low) [0x00634830]
    void Init();
private:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (int iX = 0; iX < 200; ++iX)
        {
            for (int iY = 0; iY < 200; ++iY)
                m_kGrid.m_aauiSides[iY][iX] = 0;
        }
    }
    // src: GUESS (confidence: low)
    void Register()
    {
        Call_00634830 kCall;
        kCall.m_pfnMethod = &Object_0062dc10::OnMessage;
        kCall.m_pObject = (Object_0062dc10*)this;
        PostNetSession_0060e400((int)&kCall);
    }
    int m_ai00[10];
    int m_ai28[2];     // src: GUESS (confidence: low)
    Grid_00634830 m_kGrid;  // +0x30, src: GUESS (confidence: low)
};

void Layer_0062c830::Init()
{
    m_kGrid.Init();
    Clear();
    Tag_0062b330 kTag;
    ((Object_0062b330&)g_kTriple_01891c1c).Handle(&m_ai28, kTag);
    Register();
}
