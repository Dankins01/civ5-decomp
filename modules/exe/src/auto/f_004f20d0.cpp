// src: GUESS (confidence: low)
class Table_004f20d0 {
public:
    // src: GUESS (confidence: low) [0x004f1d70]
    int Find(int iKey);
};
// src: GUESS (confidence: low)
class Holder_004f20d0 {
public:
    // src: GUESS (confidence: low) [0x00842a60]
    Table_004f20d0* GetTable();
};
// src: GUESS (confidence: low)
class Source_004f20d0 {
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
    virtual Holder_004f20d0* GetHolder();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;

// src: GUESS (confidence: low)
class List_004f20d0 {
public:
    // src: GUESS (confidence: low) [0x004f20d0]
    void AddKey(int iKey);
private:
    // src: GUESS (confidence: low) [0x004f2070]
    void Add(const int& iItem);
};

void List_004f20d0::AddKey(int iKey)
{
    int iItem = g_pkSource_004f20d0->GetHolder()->GetTable()->Find(iKey);
    Add(iItem);
}
