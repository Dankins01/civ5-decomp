// Sets a node up: stores its owner id, makes its child list an empty ring pointing back at
// itself, applies the default mode, and hands the name to the label at +0x60.

// src: GUESS (confidence: low)
class Label_0085a0f0
{
public:
    // src: GUESS (confidence: low) [0x0085a0f0]
    void Set(int iName);
};

class Node_0085a4e0;

// An intrusive ring of child nodes; when empty, both ends point at the owner.
// src: GUESS (confidence: low)
struct Ring_0085a4e0
{
    // src: GUESS (confidence: low)
    void Reset(Node_0085a4e0* pOwner)
    {
        m_pFirst = pOwner;
        m_iCount = 0;
        m_pLast = pOwner;
    }

    // src: GUESS (confidence: low)
    Node_0085a4e0* m_pFirst;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    Node_0085a4e0* m_pLast;
};

// Only the slot this calls is named; the others keep the vtable layout.
// src: GUESS (confidence: low)
class Node_0085a4e0
{
public:
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    // src: GUESS (confidence: low)
    virtual void SetMode(int iMode, float fBlend);

    // src: GUESS (confidence: low) [0x0085a4e0]
    void Init(int iName, int iOwner, int iUnused);

    // src: GUESS (confidence: low)
    char m_pad04[0x38 - 4];
    // src: GUESS (confidence: low)
    Ring_0085a4e0 m_kChildren;  // +0x38
    // src: GUESS (confidence: low)
    char m_pad44[0x50 - 0x44];
    // src: GUESS (confidence: low)
    int m_iOwner;               // +0x50
    // src: GUESS (confidence: low)
    char m_pad54[0x60 - 0x54];
    // src: GUESS (confidence: low)
    Label_0085a0f0 m_kLabel;    // +0x60
};

void Node_0085a4e0::Init(int iName, int iOwner, int iUnused)
{
    m_iOwner = iOwner;
    m_kChildren.Reset(this);
    SetMode(4, 0.0f);
    m_kLabel.Set(iName);
}
