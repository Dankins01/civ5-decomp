// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct StringData_0067b820 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_0067b820* GetInitData_0067b820();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0067b820(void* pBlock);
// src: GUESS (confidence: low) [0x00971124]
extern const wchar_t g_szDefault_0067b820[];
// src: GUESS (confidence: low)
class String_0067b820 {
public:
    String_0067b820() : m_szText((wchar_t*)(GetInitData_0067b820() + 1)) {}
    ~String_0067b820()
    {
        StringData_0067b820* pkData = (StringData_0067b820*)m_szText - 1;
        if (pkData && pkData != GetInitData_0067b820() && pkData->m_sFixed == 0)
            FStringFree_0067b820(pkData);
        GetInitData_0067b820();
    }
    // src: GUESS (confidence: low) [0x00461540]
    void Assign(int iLength, const wchar_t* szText, int iOffset);
private:
    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_0067b820 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void SetText(const String_0067b820& kText);
    // src: GUESS (confidence: low) [0x0067b820]
    void Reset();
};

void Control_0067b820::Reset()
{
    String_0067b820 kText;
    kText.Assign(27, g_szDefault_0067b820, 0);
    SetText(kText);
}
