// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_00792ae0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x00790970]
void Handle0_00792ae0();
// src: GUESS (confidence: low) [0x00790670]
void Handle1_00792ae0();
// src: GUESS (confidence: low) [0x00790e90]
void Handle2_00792ae0();
// src: GUESS (confidence: low) [0x00790620]
void Handle3_00792ae0();
// src: GUESS (confidence: low) [0x00792370]
void Handle4_00792ae0();
// src: GUESS (confidence: low) [0x007909e0]
void Handle5_00792ae0();
// src: GUESS (confidence: low) [0x0070ee00]
void Attach0_00792ae0(const Delegate_00792ae0& kDelegate);
// src: GUESS (confidence: low) [0x0070fe00]
void Attach1_00792ae0(const Delegate_00792ae0& kDelegate);
// src: GUESS (confidence: low) [0x007926e0]
void Attach2_00792ae0(const Delegate_00792ae0& kDelegate);
// src: GUESS (confidence: low) [0x007927e0]
void Attach3_00792ae0(const Delegate_00792ae0& kDelegate);
// src: GUESS (confidence: low) [0x007928e0]
void Attach4_00792ae0(const Delegate_00792ae0& kDelegate);
// src: GUESS (confidence: low) [0x007929e0]
void Attach5_00792ae0(const Delegate_00792ae0& kDelegate);

// src: GUESS (confidence: low)
class Object_00792ae0
{
public:
    // src: GUESS (confidence: low) [0x00792ae0]
    void PassHandlers();
};

void Object_00792ae0::PassHandlers()
{
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle0_00792ae0;
        kDelegate.m_pObject = this;
        Attach0_00792ae0(kDelegate);
    }
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle1_00792ae0;
        kDelegate.m_pObject = this;
        Attach1_00792ae0(kDelegate);
    }
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle2_00792ae0;
        kDelegate.m_pObject = this;
        Attach2_00792ae0(kDelegate);
    }
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle3_00792ae0;
        kDelegate.m_pObject = this;
        Attach3_00792ae0(kDelegate);
    }
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle4_00792ae0;
        kDelegate.m_pObject = this;
        Attach4_00792ae0(kDelegate);
    }
    {
        Delegate_00792ae0 kDelegate;
        kDelegate.m_pfnHandle = Handle5_00792ae0;
        kDelegate.m_pObject = this;
        Attach5_00792ae0(kDelegate);
    }
}
