// c5d-cflags: -/EHsc -/GL
// Moves the selected unit one hex in a direction: inside the marked parts of the map as a move of the game, elsewhere by
// the panel's own order.

// src: GUESS (confidence: low)
class Input_00666ff0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    virtual void __stdcall V7c();
    virtual void __stdcall V7d();
    virtual void __stdcall V7e();
    virtual void __stdcall V7f();
    virtual void __stdcall V80();
    virtual bool IsShiftDown();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x1460];
    Input_00666ff0* m_pInput;  // +0x1460, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Plot_00666ff0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall GetPosition(int* piX, int* piY);
};
// src: GUESS (confidence: low)
class Unit_00666ff0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual Plot_00666ff0* __stdcall GetPlot();
};
// src: GUESS (confidence: low)
class Game_0042c640
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall MoveSelection(Plot_00666ff0* pPlot, bool bQueue);
};
// src: GUESS (confidence: low)
struct PlotHandle_006c8230
{
    PlotHandle_006c8230(PlotHandle_006c8230& kOther);
    // src: GUESS (confidence: low)
    __forceinline Plot_00666ff0* Detach()
    {
        Plot_00666ff0* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline ~PlotHandle_006c8230()
    {
        if (m_p != 0)
            m_p->Release();
    }
    Plot_00666ff0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c8030]
PlotHandle_006c8230 GetPlotDirection_006c8030(int iX, int iY, int iDirection);
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(Handle_0042c640& kOther);
    // src: GUESS (confidence: low)
    __forceinline Game_0042c640* Detach()
    {
        Game_0042c640* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_p != 0)
            m_p->Release();
    }
    Game_0042c640* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
struct Corner_00666ff0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// The marked parts of the map: how many there are, their lowest and their highest corners.
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiParts_00c16554;
// src: GUESS (confidence: low) [0x00c27170]
extern Corner_00666ff0 g_akFirst_00c27170[4];
// src: GUESS (confidence: low) [0x00c27190]
extern Corner_00666ff0 g_akLast_00c27190[4];
// src: GUESS (confidence: low)
class PanelBase_00666ff0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual Unit_00666ff0* GetSelectedUnit();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void Order(Plot_00666ff0* pPlot, int iArg);
};
// src: GUESS (confidence: low)
class Panel_00666ff0 : public PanelBase_00666ff0
{
public:
    // src: GUESS (confidence: low) [0x00666ff0]
    void MoveSelected(int iDirection);
};
// src: GUESS (confidence: low)
static __forceinline bool IsMarked_00666ff0(int iX, int iY)
{
    for (unsigned int ui = 0; ui < g_uiParts_00c16554; ++ui)
    {
        Corner_00666ff0 kFirst = g_akFirst_00c27170[ui];
        Corner_00666ff0 kLast = g_akLast_00c27190[ui];
        if (iX >= kFirst.m_iX && iX <= kLast.m_iX && iY >= kFirst.m_iY && iY <= kLast.m_iY)
            return true;
    }
    return false;
}

void Panel_00666ff0::MoveSelected(int iDirection)
{
    bool bQueue = g_pEngineOwner_0076c1c0->m_pInput->IsShiftDown();
    Unit_00666ff0* pUnit = GetSelectedUnit();
    if (pUnit)
    {
        Plot_00666ff0* pPlot = pUnit->GetPlot();
        int iX;
        int iY;
        pPlot->GetPosition(&iX, &iY);
        if (IsMarked_00666ff0(iX, iY))
        {
            Plot_00666ff0* pTarget = GetPlotDirection_006c8030(iX, iY, iDirection).Detach();
            Game_0042c640* pGame = CreateHandle_0042c640().Detach();
            pGame->MoveSelection(pTarget, bQueue);
            pGame->Release();
            if (pTarget)
                pTarget->Release();
        }
        else
        {
            Order(pPlot, 0);
        }
        pPlot->Release();
        pUnit->Release();
    }
}
