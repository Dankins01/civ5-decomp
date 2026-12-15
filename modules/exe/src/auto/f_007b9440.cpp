// Gives a UI control a new text value, the way that suits its kind (an HRESULT-style
// wrapper like f_007b9540.cpp: 0 on success, E_FAIL otherwise).
// - kind 1: passes the text on (slot 36);
// - kind 0: sets the control's name, then refreshes it (slot 14) if asked;
// - kind 5: passes the text on, then picks state 2 or 0 by comparing two values.
// Kinds and slot meanings are guesses.

// src: GUESS (confidence: low)
class Control_007b9440
{
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    // src: GUESS (confidence: low)
    virtual const int* GetValue8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13();
    // src: GUESS (confidence: low)
    virtual void Refresh();
    virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22();
    // src: GUESS (confidence: low)
    virtual int GetKind();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    // src: GUESS (confidence: low)
    virtual void SetText(const char* szText);
    virtual void V37(); virtual void V38(); virtual void V39();
    // src: GUESS (confidence: low)
    virtual const int* GetValue40();
    // src: GUESS (confidence: low)
    virtual void SetFlag41(int iValue);
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45();
    // src: GUESS (confidence: low)
    virtual void SetState(int iState);

    // The matched f_007bc9e0.cpp (Obj7bc9e0::SetName); this name is mapped to it as well.
    void SetName(const char* szName);
};

// src: GUESS (confidence: low) [0x007b9440]
int __stdcall SetControlText_007b9440(Control_007b9440* pControl, const char* szText, int bRefresh)
{
    if (pControl)
    {
        if (pControl->GetKind() == 1 || pControl->GetKind() == 0 || pControl->GetKind() == 5)
        {
            if (pControl->GetKind() == 1)
            {
                pControl->SetText(szText);
                return 0;
            }
            if (pControl->GetKind() == 0)
            {
                pControl->SetName(szText);
                if (bRefresh)
                    pControl->Refresh();
                return 0;
            }
            if (pControl->GetKind() == 5)
            {
                pControl->SetText(szText);
                pControl->SetFlag41(1);
                const int* piA = pControl->GetValue40();
                const int* piB = pControl->GetValue8();
                if (*piA >= *piB)
                    pControl->SetState(2);
                else
                    pControl->SetState(0);
                return 0;
            }
        }
    }
    return 0x80004005;
}
