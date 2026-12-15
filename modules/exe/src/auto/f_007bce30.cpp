// Resizes a container and its children; if a child takes a new size in both directions the
// container re-lays itself out.
#include <vector>

// src: GUESS (confidence: low)
struct Size_007bce30
{
    int x;
    int y;
};

// src: GUESS (confidence: low)
class Child_007bce30
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    // src: GUESS (confidence: low)
    virtual void SetSize(int iWidth, int iHeight);      // +0xc
    virtual void Unk10();
    // src: GUESS (confidence: low)
    virtual const Size_007bce30& GetSize() const;       // +0x14
};

// src: GUESS (confidence: low)
class Container_007bce30
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2C();
    virtual void Unk30();
    virtual void Unk34();
    // src: GUESS (confidence: low)
    virtual void Relayout();                            // +0x38

    // src: GUESS (confidence: low) [0x007bce30]
    void SetSize(int iWidth, int iHeight);

    int m_i04;
    int m_i08;
    // src: GUESS (confidence: low)
    int m_iWidth;                   // +0xc
    // src: GUESS (confidence: low)
    int m_iHeight;                  // +0x10
    char m_pad14[0x3c - 0x14];
    // src: GUESS (confidence: low)
    std::vector<Child_007bce30*> m_kChildren;   // +0x3c
};

void Container_007bce30::SetSize(int iWidth, int iHeight)
{
    m_iWidth = iWidth;
    m_iHeight = iHeight;
    std::vector<Child_007bce30*>::iterator it = m_kChildren.begin();
    while (it != m_kChildren.end())
    {
        Child_007bce30* pChild = *it++;
        Size_007bce30 kOld = pChild->GetSize();
        pChild->SetSize(iWidth, iHeight);
        if (kOld.x != iWidth && kOld.y != iHeight)
        {
            Relayout();
            return;
        }
    }
}
