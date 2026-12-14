#include <vector>

// src: GUESS (confidence: low) [0x0088989a]
unsigned long __stdcall ServiceThunk_009263f4(unsigned long a1, unsigned long a2, unsigned long a3);

// src: GUESS (confidence: low)
class Owner_007bc1e0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual unsigned long GetId();
};

// src: GUESS (confidence: low)
class FocusGroup_007bc1e0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    // src: GUESS (confidence: low) [0x007bc1e0]
    virtual void Update(int iArg);
    virtual void v1e();
    // src: GUESS (confidence: low)
    virtual int IsHidden();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    // src: GUESS (confidence: low)
    virtual void OnFocusGained(FocusGroup_007bc1e0* pChild);
    // src: GUESS (confidence: low)
    virtual void OnFocusLost(FocusGroup_007bc1e0* pChild);
    // src: GUESS (confidence: low)
    virtual void OnNoFocus();

    char m_pad04[0x38];
    // src: GUESS (confidence: low)
    std::vector<FocusGroup_007bc1e0*> m_aChildren;
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    FocusGroup_007bc1e0* m_pFocus;
    int m_pad54;
    // src: GUESS (confidence: low)
    Owner_007bc1e0* m_pOwner;
};

void FocusGroup_007bc1e0::Update(int iArg)
{
    if (m_pFocus)
        m_pFocus->Update(iArg);
    if (m_pFocus && m_pFocus->IsHidden())
    {
        m_pFocus = 0;
        OnFocusLost(0);
        for (unsigned int i = 0; i < m_aChildren.size(); ++i)
        {
            FocusGroup_007bc1e0* pChild = m_aChildren[i];
            if (!pChild->IsHidden())
            {
                m_pFocus = pChild;
                OnFocusGained(pChild);
                break;
            }
        }
        if (m_pFocus == 0)
        {
            OnNoFocus();
            if (m_iHandle != -1)
            {
                m_pOwner->v03();
                ServiceThunk_009263f4(m_iHandle, m_pOwner->GetId(), 0);
            }
        }
    }
}
