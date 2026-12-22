// src: GUESS (confidence: low)
class Source_00863a90 {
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
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual int GetCurrent();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_00863a90* g_pkSource_00863a90;

// src: GUESS (confidence: low)
class Sink_00863a90 {
public:
    // src: GUESS (confidence: low) [0x00863a90]
    void Update();
private:
    // src: GUESS (confidence: low) [0x008639d0]
    void Use(int iItem);
};

void Sink_00863a90::Update()
{
    int iItem = g_pkSource_00863a90->GetCurrent();
    if (iItem)
        Use(iItem);
}
