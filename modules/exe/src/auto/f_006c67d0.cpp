// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Lays a panel out again and works out the rectangle that covers all of its children.
#include <algorithm>
// src: GUESS (confidence: low)
struct Delegate_005caa10;
// src: GUESS (confidence: low) [0x005070c0]
void Attach0_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low)
class Panel_006c5c20
{
public:
    // src: GUESS (confidence: low) [0x006c5730]
    void Layout();
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
};
// src: GUESS (confidence: low)
struct Child_006c67d0
{
    // src: GUESS (confidence: low)
    int m_ai00[10];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
};
// src: GUESS (confidence: low)
struct Children_006c67d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Child_006c67d0** Getm_ppkData() const { return m_ppkData; }
    Child_006c67d0** m_ppkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class Object_006c6780
{
public:
    // src: GUESS (confidence: low) [0x006c61f0]
    void OnEvent_006c61f0(int iArg);
    // src: GUESS (confidence: low) [0x006c67d0]
    void Refresh_006c67d0();

    // src: GUESS (confidence: low)
    int m_ai00[16];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    int m_ai44[13];
    // src: GUESS (confidence: low)
    Children_006c67d0* m_pkChildren;
    // src: GUESS (confidence: low)
    int m_ai7c[4];
    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
};
// src: GUESS (confidence: low)
struct NetDelegate_006c67d0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Object_006c6780* m_pkTarget;
    // src: GUESS (confidence: low)
    void (Object_006c6780::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x006c67d0]
void Object_006c6780::Refresh_006c67d0()
{
    {
        NetDelegate_006c67d0 kDelegate;
        kDelegate.m_pfnMethod = &Object_006c6780::OnEvent_006c61f0;
        kDelegate.m_pkTarget = this;
        Attach0_005caa10((const Delegate_005caa10&)kDelegate);
    }
    ((Panel_006c5c20*)this)->Layout();
    m_uiFlags &= ~0x3f0u;
    ((Control_0069b1b0*)this)->UpdateLayout();
    if (m_pkChildren)
    {
        Child_006c67d0** ppkEnd = m_pkChildren->m_ppkData + m_pkChildren->m_uiSize;
        for (Child_006c67d0** ppkChild = m_pkChildren->Getm_ppkData(); ppkChild != ppkEnd; ++ppkChild)
        {
            Child_006c67d0* pkChild = *ppkChild;
            m_fLeft = std::min(m_fLeft, pkChild->m_fX);
            m_fTop = std::max(m_fTop, pkChild->m_fWidth + pkChild->m_fX);
            m_fRight = std::min(m_fRight, pkChild->m_fY);
            m_fBottom = std::max(m_fBottom, pkChild->m_fHeight + pkChild->m_fY);
        }
    }
}
