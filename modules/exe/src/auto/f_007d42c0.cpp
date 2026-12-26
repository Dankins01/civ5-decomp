// c5d-cflags: -/EHsc -/GL
// Asks the player to pick something for a unit or city: with the short way if the game allows it, otherwise with the full
// interface mode.
// src: GUESS (confidence: low)
class Base_00425250
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_00425250(int iType);
    virtual void v00();
    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_iUnk14;  // src: GUESS (confidence: low)
    int m_iUnk18;  // src: GUESS (confidence: low)
    int m_iUnk1c;  // src: GUESS (confidence: low)
    int m_iUnk20;  // src: GUESS (confidence: low)
    int m_iUnk24;  // src: GUESS (confidence: low)
    int m_iUnk28;  // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mode_007d42c0 : public Base_00425250
{
public:
    __forceinline Mode_007d42c0(int iId, bool bFlag) : Base_00425250(0x484)
    {
        m_bUnk04 = true;
        m_bUnk05 = true;
        m_iId = iId;
        m_bFlag = bFlag;
    }
    virtual void v00();
    int m_iId;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mode_00428b40
{
public:
    // src: GUESS (confidence: low) [0x00428b40]
    explicit Mode_00428b40(int iId);
    virtual void v00();
    int m_ai04[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rules_007d42c0
{
public:
    // src: GUESS (confidence: low) [0x00438e00]
    bool CanPick(int iId, int iKind);
};
// src: GUESS (confidence: low)
class Game_007d42c0
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual void Func14();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void Func3c();
    virtual void Func40();
    virtual void SetMode(const void* pkMode, int iPlayer, int iFlags);
    virtual void Func48();
    virtual void Func4c();
    virtual void Func50();
    virtual void Func54();
    virtual void Func58();
    virtual void Func5c();
    virtual void Func60();
    virtual void Func64();
    virtual void Func68();
    virtual void Func6c();
    virtual void Func70();
    virtual void Func74();
    virtual void Func78();
    virtual void Func7c();
    virtual void Func80();
    virtual void Func84();
    virtual void Func88();
    virtual void Func8c();
    virtual void Func90();
    virtual void Func94();
    virtual void Func98();
    virtual void Func9c();
    virtual void Funca0();
    virtual void Funca4();
    virtual void Funca8();
    virtual void Funcac();
    virtual void Funcb0();
    virtual void Funcb4();
    virtual void Funcb8();
    virtual void Funcbc();
    virtual void Funcc0();
    virtual void Funcc4();
    virtual void Funcc8();
    virtual void Funccc();
    virtual void Funcd0();
    virtual void Funcd4();
    virtual void Funcd8();
    virtual void Funcdc();
    virtual void Funce0();
    virtual void Funce4();
    virtual void Funce8();
    virtual void Funcec();
    virtual void Funcf0();
    virtual void Funcf4();
    virtual void Funcf8();
    virtual void Funcfc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual Rules_007d42c0* GetRules();
};
// src: GUESS (confidence: low)
class Picker_007d42c0
{
public:
    // src: GUESS (confidence: low) [0x007d42c0]
    void Pick(int iPlayer, int iId, int iKind);
    Game_007d42c0* m_pkGame;  // src: GUESS (confidence: low)
};

void Picker_007d42c0::Pick(int iPlayer, int iId, int iKind)
{
    if (m_pkGame && m_pkGame->GetRules() && m_pkGame->GetRules()->CanPick(iId, iKind))
    {
        Mode_00428b40 kMode(iId);
        m_pkGame->SetMode(&kMode, iPlayer, 1);
    }
    else
    {
        Mode_007d42c0 kMode(iId, false);
        m_pkGame->SetMode(&kMode, iPlayer, 1);
    }
}
