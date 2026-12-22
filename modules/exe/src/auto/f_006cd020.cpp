// src: GUESS (confidence: low)
class Source_006cd020 {
public:
    virtual void __stdcall Unused0();
    virtual void __stdcall Unused1();
    virtual void __stdcall Unused2();
    virtual int __stdcall GetFirst();
    virtual void __stdcall Unused4();
    virtual void __stdcall Unused5();
    virtual void __stdcall Unused6();
    virtual void __stdcall Unused7();
    virtual void __stdcall Unused8();
    virtual void __stdcall Unused9();
    virtual void __stdcall Unused10();
    virtual void __stdcall Unused11();
    virtual void __stdcall Unused12();
    virtual void __stdcall Unused13();
    virtual void __stdcall Unused14();
    virtual void __stdcall Unused15();
    virtual void __stdcall Unused16();
    virtual void __stdcall Unused17();
    virtual void __stdcall Unused18();
    virtual void __stdcall Unused19();
    virtual void __stdcall Unused20();
    virtual void __stdcall Unused21();
    virtual void __stdcall Unused22();
    virtual void __stdcall Unused23();
    virtual void __stdcall Unused24();
    virtual void __stdcall Unused25();
    virtual void __stdcall Unused26();
    virtual void __stdcall Unused27();
    virtual void __stdcall Unused28();
    virtual void __stdcall Unused29();
    virtual int __stdcall GetSecond();
};
// src: GUESS (confidence: low)
class Reader_006cd020 {
public:
    // src: GUESS (confidence: low) [0x006cd020]
    void Read(Source_006cd020* pkSource);
private:
    // src: GUESS (confidence: low) [0x006cc660]
    void ReadPair(int iFirst, int iSecond);
};

void Reader_006cd020::Read(Source_006cd020* pkSource)
{
    ReadPair(pkSource->GetFirst(), pkSource->GetSecond());
}
