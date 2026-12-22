// c5d-cflags: -/GL
// Resets a map's state and passes ten of the object's handlers, each bound to the object, to the calls that take them.

// src: GUESS (confidence: low)
struct Delegate_005e4100
{
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x005e21a0]
void Handle0_005e4100();
// src: GUESS (confidence: low) [0x005e2250]
void Handle1_005e4100();
// src: GUESS (confidence: low) [0x005e24e0]
void Handle2_005e4100();
// src: GUESS (confidence: low) [0x005e2400]
void Handle3_005e4100();
// src: GUESS (confidence: low) [0x005e3b40]
void Handle4_005e4100();
// src: GUESS (confidence: low) [0x005e25d0]
void Handle5_005e4100();
// src: GUESS (confidence: low) [0x005e2800]
void Handle6_005e4100();
// src: GUESS (confidence: low) [0x005e3e90]
void Handle7_005e4100();
// src: GUESS (confidence: low) [0x005e4040]
void Handle8_005e4100();
// src: GUESS (confidence: low) [0x005e2a70]
void Handle9_005e4100();
// src: GUESS (confidence: low) [0x005e1ef0]
void Attach0_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005d1f40]
void Attach1_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005d2060]
void Attach2_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005d2000]
void Attach3_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005356c0]
void Attach4_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x004edcb0]
void Attach5_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005070c0]
void Attach6_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005e1f50]
void Attach7_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x005e1fc0]
void Attach8_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x004c9e90]
void Attach9_005e4100(const Delegate_005e4100& kDelegate);
// src: GUESS (confidence: low) [0x00a2e124]
extern int g_iMiniMapWidth_00a2e124;
// src: GUESS (confidence: low)
class Map_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005dbdf0]
    void Set(const int& iValue);
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_i310 = 0;
        Set(g_iMiniMapWidth_00a2e124);
    }
    char m_pad000[0x310];
    // src: GUESS (confidence: low)
    int m_i310;
};
// src: GUESS (confidence: low) [0x018915b0]
extern Map_005e4100 g_kMap_005e4100;
// src: GUESS (confidence: low)
class Object_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e4100]
    void PassHandlers();
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    bool m_b20;
};

void Object_005e4100::PassHandlers()
{
    m_b20 = false;
    g_kMap_005e4100.Reset();
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005e4100;
        kDelegate.m_pObject = this;
        Attach0_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005e4100;
        kDelegate.m_pObject = this;
        Attach1_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005e4100;
        kDelegate.m_pObject = this;
        Attach2_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005e4100;
        kDelegate.m_pObject = this;
        Attach3_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle4_005e4100;
        kDelegate.m_pObject = this;
        Attach4_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle5_005e4100;
        kDelegate.m_pObject = this;
        Attach5_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle6_005e4100;
        kDelegate.m_pObject = this;
        Attach6_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle7_005e4100;
        kDelegate.m_pObject = this;
        Attach7_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle8_005e4100;
        kDelegate.m_pObject = this;
        Attach8_005e4100(kDelegate);
    }
    {
        Delegate_005e4100 kDelegate;
        kDelegate.m_pfnHandle = Handle9_005e4100;
        kDelegate.m_pObject = this;
        Attach9_005e4100(kDelegate);
    }
}
