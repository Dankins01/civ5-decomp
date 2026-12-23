// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004d6130(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_004d6130 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_004d6130* GetInitData_004d6130();
// src: GUESS (confidence: low)
class Text_004d6130 {
public:
    Text_004d6130() : m_szText((wchar_t*)(GetInitData_004d6130() + 1)) {}
    // src: GUESS (confidence: low) [0x00467760]
    Text_004d6130(const wchar_t* wszText);
    ~Text_004d6130() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    wchar_t* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_004d6130* GetData() const { return (StringData_004d6130*)m_szText - 1; }
    void Release()
    {
        StringData_004d6130* pkData = GetData();
        if (pkData && pkData != GetInitData_004d6130() && pkData->m_sFixed == 0)
            FStringFree_004d6130(pkData);
        GetInitData_004d6130();
    }
};

// src: GUESS (confidence: low)
class Path_004d6130 {
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetText() const;
};
// src: GUESS (confidence: low)
class Label_004d6130 {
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
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unused39();
    virtual void Unused40();
    virtual void Unused41();
    virtual void Unused42();
    virtual void Unused43();
    virtual void Unused44();
    virtual void Unused45();
    virtual void Unused46();
    virtual void SetText(const Text_004d6130& kText);
};
// src: GUESS (confidence: low)
class Dialog_004d6130 {
public:
    void SetPath(const Path_004d6130* pkPath);
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    Label_004d6130 m_kLabel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6130]
void Dialog_004d6130::SetPath(const Path_004d6130* pkPath)
{
    Text_004d6130 kText(pkPath->GetText());
    m_kLabel.SetText(kText);
}
