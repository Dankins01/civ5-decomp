// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_005ca2f0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x005c7bd0]
void Handle0_005ca2f0();
// src: GUESS (confidence: low) [0x005c7e80]
void Handle1_005ca2f0();
// src: GUESS (confidence: low) [0x005c9f80]
void Handle2_005ca2f0();
// src: GUESS (confidence: low) [0x0084d8c0]
void Handle3_005ca2f0();
// src: GUESS (confidence: low) [0x005c7bf0]
void Handle4_005ca2f0();
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_005ca2f0(const Delegate_005ca2f0& kDelegate);
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);
// src: GUESS (confidence: low) [0x004e01a0]
void Attach2_005ca2f0(const Delegate_005ca2f0& kDelegate);
// src: GUESS (confidence: low) [0x005c9e80]
void Attach3_005ca2f0(const Delegate_005ca2f0& kDelegate);
// src: GUESS (confidence: low) [0x005062b0]
void Attach4_005ca2f0(const Delegate_005ca2f0& kDelegate);
// src: GUESS (confidence: low) [0x004c7550]
void Attach5_005ca2f0(const Delegate_005ca2f0& kDelegate);

// src: GUESS (confidence: low)
class Object_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005ca2f0]
    void PassHandlers();
};

void Object_005ca2f0::PassHandlers()
{
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005ca2f0;
        kDelegate.m_pObject = this;
        Attach0_005ca2f0(kDelegate);
    }
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005ca2f0;
        kDelegate.m_pObject = this;
        Attach1_005ca2f0(kDelegate);
    }
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005ca2f0;
        kDelegate.m_pObject = this;
        Attach2_005ca2f0(kDelegate);
    }
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005ca2f0;
        kDelegate.m_pObject = this;
        Attach3_005ca2f0(kDelegate);
    }
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005ca2f0;
        kDelegate.m_pObject = this;
        Attach4_005ca2f0(kDelegate);
    }
    {
        Delegate_005ca2f0 kDelegate;
        kDelegate.m_pfnHandle = Handle4_005ca2f0;
        kDelegate.m_pObject = this;
        Attach5_005ca2f0(kDelegate);
    }
}
