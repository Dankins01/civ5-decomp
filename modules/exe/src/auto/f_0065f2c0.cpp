// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_0065f2c0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x0065eca0]
void Handle0_0065f2c0();
// src: GUESS (confidence: low) [0x0065efd0]
void Handle1_0065f2c0();
// src: GUESS (confidence: low) [0x0084d8c0]
void Handle2_0065f2c0();
// src: GUESS (confidence: low) [0x0065f0a0]
void Handle3_0065f2c0();
// src: GUESS (confidence: low) [0x0065c450]
void Handle4_0065f2c0();
// src: GUESS (confidence: low) [0x0065c470]
void Handle5_0065f2c0();
// src: GUESS (confidence: low) [0x004c7d50]
void Attach0_0065f2c0(const Delegate_0065f2c0& kDelegate);
// src: GUESS (confidence: low) [0x004c7e50]
void Attach1_0065f2c0(const Delegate_0065f2c0& kDelegate);
// src: GUESS (confidence: low) [0x00600090]
void Attach2_0065f2c0(const Delegate_0065f2c0& kDelegate);
// src: GUESS (confidence: low) [0x005351c0]
void Attach3_0065f2c0(const Delegate_0065f2c0& kDelegate);
// src: GUESS (confidence: low) [0x004c7550]
void Attach4_0065f2c0(const Delegate_0065f2c0& kDelegate);
// src: GUESS (confidence: low) [0x004dfba0]
void Attach5_0065f2c0(const Delegate_0065f2c0& kDelegate);

// src: GUESS (confidence: low)
class Object_0065f2c0
{
public:
    // src: GUESS (confidence: low) [0x0065f2c0]
    void PassHandlers();
};

void Object_0065f2c0::PassHandlers()
{
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle0_0065f2c0;
        kDelegate.m_pObject = this;
        Attach0_0065f2c0(kDelegate);
    }
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle1_0065f2c0;
        kDelegate.m_pObject = this;
        Attach1_0065f2c0(kDelegate);
    }
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle2_0065f2c0;
        kDelegate.m_pObject = this;
        Attach2_0065f2c0(kDelegate);
    }
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle3_0065f2c0;
        kDelegate.m_pObject = this;
        Attach3_0065f2c0(kDelegate);
    }
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle4_0065f2c0;
        kDelegate.m_pObject = this;
        Attach4_0065f2c0(kDelegate);
    }
    {
        Delegate_0065f2c0 kDelegate;
        kDelegate.m_pfnHandle = Handle5_0065f2c0;
        kDelegate.m_pObject = this;
        Attach5_0065f2c0(kDelegate);
    }
}
