// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Child_0083e030 {
public:
    virtual ~Child_0083e030();
    void AddRef() { ++m_iReferences; }
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_0083e030 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual Child_0083e030* Create(void* pvA, void* pvB, void* pvC);
    // src: GUESS (confidence: low) [0x00859cc0]
    bool SetPtr(void* pvA, void* pvB, void* pvC);
};
// src: GUESS (confidence: low)
class Object_0083e030 : public Base_0083e030 {
public:
    bool Load(void* pvA, void* pvB, void* pvC);
private:
    void SetChild(Child_0083e030* pkChild)
    {
        if (m_pkChild != pkChild)
        {
            if (pkChild)
                pkChild->AddRef();
            if (m_pkChild)
                m_pkChild->Release();
            m_pkChild = pkChild;
        }
    }
    int m_ai04[5];  // src: GUESS (confidence: low)
    Child_0083e030* m_pkChild;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0083e030]
bool Object_0083e030::Load(void* pvA, void* pvB, void* pvC)
{
    if (!SetPtr(pvA, pvB, pvC))
        return false;
    SetChild(Create(pvA, pvB, pvC));
    return m_pkChild != 0;
}
