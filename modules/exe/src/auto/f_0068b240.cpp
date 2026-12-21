// Passes six of the object's handlers, each bound to the object, to the calls that take them.
// src: GUESS (confidence: low)
struct Delegate_0068b240
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x0068a900]
void Handle0_0068b240();
// src: GUESS (confidence: low) [0x0068b030]
void Handle1_0068b240();
// src: GUESS (confidence: low) [0x0068aeb0]
void Handle2_0068b240();
// src: GUESS (confidence: low) [0x00689c70]
void Handle3_0068b240();
// src: GUESS (confidence: low) [0x00689ce0]
void Handle4_0068b240();
// src: GUESS (confidence: low) [0x006894f0]
void Handle5_0068b240();
// src: GUESS (confidence: low) [0x00689fd0]
void Attach0_0068b240(const Delegate_0068b240& kDelegate);
// src: GUESS (confidence: low) [0x0068a0d0]
void Attach1_0068b240(const Delegate_0068b240& kDelegate);
// src: GUESS (confidence: low) [0x004ec170]
void Attach2_0068b240(const Delegate_0068b240& kDelegate);
// src: GUESS (confidence: low) [0x0068a1d0]
void Attach3_0068b240(const Delegate_0068b240& kDelegate);
// src: GUESS (confidence: low) [0x005351c0]
void Attach4_0068b240(const Delegate_0068b240& kDelegate);
// src: GUESS (confidence: low) [0x005d87c0]
void Attach5_0068b240(const Delegate_0068b240& kDelegate);

// src: GUESS (confidence: low)
class Object_0068b240
{
public:
    // src: GUESS (confidence: low) [0x0068b240]
    void PassHandlers();
};

void Object_0068b240::PassHandlers()
{
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle0_0068b240;
        kDelegate.m_pObject = this;
        Attach0_0068b240(kDelegate);
    }
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle1_0068b240;
        kDelegate.m_pObject = this;
        Attach1_0068b240(kDelegate);
    }
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle2_0068b240;
        kDelegate.m_pObject = this;
        Attach2_0068b240(kDelegate);
    }
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle3_0068b240;
        kDelegate.m_pObject = this;
        Attach3_0068b240(kDelegate);
    }
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle4_0068b240;
        kDelegate.m_pObject = this;
        Attach4_0068b240(kDelegate);
    }
    {
        Delegate_0068b240 kDelegate;
        kDelegate.m_pfnHandle = Handle5_0068b240;
        kDelegate.m_pObject = this;
        Attach5_0068b240(kDelegate);
    }
}
