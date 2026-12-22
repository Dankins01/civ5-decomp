// Leaves the screen: drops the shared reference if one is held, records a trace, resets the shared view and
// tells the screen's own control.

// src: GUESS (confidence: medium) [0x007d12d0]
bool IsNonZero_02de044c();
// src: GUESS (confidence: high) [0x007d12b0]
void UpdateRef_00769fb0(bool inc);
// src: GUESS (confidence: medium) [0x004baef0]
void Trace_004baef0();

// src: GUESS (confidence: low)
class View_004baf90
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetTarget(int iTarget);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_004baf90 g_kView_00c27d00;

// src: GUESS (confidence: low)
class Control_004baf90
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
};

// src: GUESS (confidence: low)
class Screen_004baf90
{
public:
    // src: GUESS (confidence: low) [0x004baf90]
    void Leave();
    // src: GUESS (confidence: low)
    Control_004baf90* GetControl() { return &m_kControl; }

    char m_pad000[0x5a4];
    Control_004baf90 m_kControl;  // +0x5a4, src: GUESS (confidence: low)
};

void Screen_004baf90::Leave()
{
    if (IsNonZero_02de044c())
        UpdateRef_00769fb0(false);
    Trace_004baef0();
    g_kView_00c27d00.SetTarget(0);
    GetControl()->SetHidden(true);
}
