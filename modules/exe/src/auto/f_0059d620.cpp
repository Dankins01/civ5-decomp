// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_0059d620
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x0059c990]
void Handle0_0059d620();
// src: GUESS (confidence: low) [0x0059c9b0]
void Handle1_0059d620();
// src: GUESS (confidence: low) [0x0059caa0]
void Handle2_0059d620();
// src: GUESS (confidence: low) [0x0059c9d0]
void Handle3_0059d620();
// src: GUESS (confidence: low) [0x0059cfb0]
void Handle4_0059d620();
// src: GUESS (confidence: low) [0x0059d010]
void Handle5_0059d620();
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x005351c0]
void Attach2_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x0059d290]
void Attach3_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x0059d390]
void Attach4_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x0059d490]
void Attach5_0059d620(const Delegate_0059d620& kDelegate);

// src: GUESS (confidence: low)
class Object_0059d620
{
public:
    // src: GUESS (confidence: low) [0x0059d620]
    void PassHandlers();
};

void Object_0059d620::PassHandlers()
{
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle0_0059d620;
        kDelegate.m_pObject = this;
        Attach0_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle1_0059d620;
        kDelegate.m_pObject = this;
        Attach1_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle2_0059d620;
        kDelegate.m_pObject = this;
        Attach2_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle3_0059d620;
        kDelegate.m_pObject = this;
        Attach3_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle4_0059d620;
        kDelegate.m_pObject = this;
        Attach4_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle5_0059d620;
        kDelegate.m_pObject = this;
        Attach5_0059d620(kDelegate);
    }
}
