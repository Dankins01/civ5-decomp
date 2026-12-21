// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_005caa10
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x005c7bd0]
void Handle0_005caa10();
// src: GUESS (confidence: low) [0x005c7e80]
void Handle1_005caa10();
// src: GUESS (confidence: low) [0x005c9f80]
void Handle2_005caa10();
// src: GUESS (confidence: low) [0x0084d8c0]
void Handle3_005caa10();
// src: GUESS (confidence: low) [0x005c7bf0]
void Handle4_005caa10();
// src: GUESS (confidence: low) [0x005070c0]
void Attach0_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low) [0x004e14d0]
void Attach1_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low) [0x004e1710]
void Attach2_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low) [0x005ca5c0]
void Attach3_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low) [0x005072a0]
void Attach4_005caa10(const Delegate_005caa10& kDelegate);
// src: GUESS (confidence: low) [0x004c9a10]
void Attach5_005caa10(const Delegate_005caa10& kDelegate);

// src: GUESS (confidence: low)
class Object_005caa10
{
public:
    // src: GUESS (confidence: low) [0x005caa10]
    void PassHandlers();
};

void Object_005caa10::PassHandlers()
{
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005caa10;
        kDelegate.m_pObject = this;
        Attach0_005caa10(kDelegate);
    }
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005caa10;
        kDelegate.m_pObject = this;
        Attach1_005caa10(kDelegate);
    }
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005caa10;
        kDelegate.m_pObject = this;
        Attach2_005caa10(kDelegate);
    }
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005caa10;
        kDelegate.m_pObject = this;
        Attach3_005caa10(kDelegate);
    }
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005caa10;
        kDelegate.m_pObject = this;
        Attach4_005caa10(kDelegate);
    }
    {
        Delegate_005caa10 kDelegate;
        kDelegate.m_pfnHandle = Handle4_005caa10;
        kDelegate.m_pObject = this;
        Attach5_005caa10(kDelegate);
    }
}
