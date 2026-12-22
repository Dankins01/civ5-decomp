// src: GUESS (confidence: low)
class Resource_008859e0 {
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
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Close();
    // src: GUESS (confidence: low) [0x008859e0]
    void Remove();
};
// src: GUESS (confidence: low)
class Pool_008859e0 {
public:
    // src: GUESS (confidence: low) [0x00870ad0]
    void Remove(Resource_008859e0* pkResource);
};
// src: GUESS (confidence: low) [0x05efca44]
extern Pool_008859e0 g_kPool_008859e0;

void Resource_008859e0::Remove()
{
    Close();
    g_kPool_008859e0.Remove(this);
}
