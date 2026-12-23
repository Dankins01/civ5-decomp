// c5d-cflags: -/GL -/EHsc +/GS-
// Puts the network loop's barrier back to its start: nothing waited for, every player's marks set again, and turn slicing off.
#include <string>

// src: GUESS (confidence: low) [0x02c63dc0]
extern int g_iBarrier_02c63dc0;
// src: GUESS (confidence: low) [0x02c63dc4]
extern int g_iBarrier_02c63dc4;
// src: GUESS (confidence: low) [0x02c63dc8]
extern bool g_bBarrier_02c63dc8;
// src: GUESS (confidence: low) [0x02c63dca]
extern bool g_bBarrier_02c63dca;
// src: GUESS (confidence: low) [0x00b29d9c]
extern int g_iBarrier_00b29d9c;
// src: GUESS (confidence: low) [0x02c63dd0]
extern int g_iBarrier_02c63dd0;
// src: GUESS (confidence: low) [0x02c63dd4]
extern int g_iBarrier_02c63dd4;
// src: GUESS (confidence: low) [0x02c63dd8]
extern bool g_bBarrier_02c63dd8;
// src: GUESS (confidence: low) [0x00b29da0]
extern int g_iBarrier_00b29da0;
// src: GUESS (confidence: low) [0x02c63dce]
extern bool g_bFlag_02dd2f5e;
// src: GUESS (confidence: low) [0x00b29da4]
extern int g_netValue_00b29da4;
// src: GUESS (confidence: low) [0x00b29da8]
extern int g_netValue_00b29da8;
// src: GUESS (confidence: low) [0x00b29dac]
extern int g_val_00b29dac;
// src: GUESS (confidence: low) [0x02c63de0]
extern int g_iType_007bebd0;
// src: GUESS (confidence: low) [0x02c63db8]
extern int g_iType_007beb40;
// src: GUESS (confidence: low) [0x02c63dbc]
extern int g_iWaiting_007beb90;

// src: EXE [0x007bdcc0]
void SetTurnSlicingActive_007bdcc0(bool bActive);
// src: GUESS (confidence: low) [0x007bdc00]
void Log_007beb90(const std::string& strText);

// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iItem);
// src: GUESS (confidence: low)
class FieldOwner_005341d0
{
public:
    // src: GUESS (confidence: low) [0x007d2a90]
    void SetField0d(bool bValue);
};
// src: GUESS (confidence: low)
class FieldOwner_00617f20
{
public:
    // src: GUESS (confidence: low) [0x007d2a70]
    void SetField0c(bool bValue);
};

// src: GUESS (confidence: low)
class Session_007c04e0
{
public:
    virtual void V000(); virtual void V001(); virtual void V002(); virtual void V003(); virtual void V004();
    virtual void V005(); virtual void V006(); virtual void V007(); virtual void V008(); virtual void V009();
    virtual void V010(); virtual void V011(); virtual void V012(); virtual void V013(); virtual void V014();
    virtual void V015(); virtual void V016(); virtual void V017(); virtual void V018(); virtual void V019();
    virtual void V020(); virtual void V021(); virtual void V022(); virtual void V023(); virtual void V024();
    virtual void V025(); virtual void V026(); virtual void V027(); virtual void V028(); virtual void V029();
    virtual void V030(); virtual void V031(); virtual void V032(); virtual void V033(); virtual void V034();
    virtual void V035(); virtual void V036(); virtual void V037(); virtual void V038(); virtual void V039();
    virtual void V040(); virtual void V041(); virtual void V042(); virtual void V043(); virtual void V044();
    virtual void V045(); virtual void V046(); virtual void V047(); virtual void V048(); virtual void V049();
    virtual void V050(); virtual void V051(); virtual void V052(); virtual void V053(); virtual void V054();
    virtual void V055(); virtual void V056(); virtual void V057(); virtual void V058(); virtual void V059();
    virtual void V060(); virtual void V061(); virtual void V062(); virtual void V063(); virtual void V064();
    virtual void V065(); virtual void V066(); virtual void V067(); virtual void V068(); virtual void V069();
    virtual void V070(); virtual void V071(); virtual void V072(); virtual void V073(); virtual void V074();
    virtual void V075(); virtual void V076(); virtual void V077(); virtual void V078(); virtual void V079();
    virtual void V080(); virtual void V081(); virtual void V082(); virtual void V083(); virtual void V084();
    virtual void V085(); virtual void V086(); virtual void V087(); virtual void V088(); virtual void V089();
    virtual void V090(); virtual void V091(); virtual void V092(); virtual void V093(); virtual void V094();
    virtual void V095(); virtual void V096(); virtual void V097(); virtual void V098(); virtual void V099();
    virtual void V100();
    virtual void SetWaiting(bool bWaiting);  // +0x194, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    Session_007c04e0* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low)
class Engine_007c04e0
{
public:
    virtual void V000(); virtual void V001(); virtual void V002(); virtual void V003(); virtual void V004();
    virtual void V005(); virtual void V006(); virtual void V007(); virtual void V008(); virtual void V009();
    virtual void V010(); virtual void V011(); virtual void V012(); virtual void V013(); virtual void V014();
    virtual void V015(); virtual void V016(); virtual void V017(); virtual void V018(); virtual void V019();
    virtual void V020(); virtual void V021(); virtual void V022(); virtual void V023(); virtual void V024();
    virtual void V025(); virtual void V026(); virtual void V027(); virtual void V028(); virtual void V029();
    virtual void V030(); virtual void V031(); virtual void V032(); virtual void V033(); virtual void V034();
    virtual void V035(); virtual void V036(); virtual void V037(); virtual void V038(); virtual void V039();
    virtual void V040(); virtual void V041(); virtual void V042(); virtual void V043(); virtual void V044();
    virtual void V045(); virtual void V046(); virtual void V047(); virtual void V048(); virtual void V049();
    virtual void V050(); virtual void V051(); virtual void V052(); virtual void V053(); virtual void V054();
    virtual void V055(); virtual void V056(); virtual void V057(); virtual void V058(); virtual void V059();
    virtual void V060(); virtual void V061(); virtual void V062(); virtual void V063(); virtual void V064();
    virtual void V065(); virtual void V066(); virtual void V067(); virtual void V068(); virtual void V069();
    virtual void V070(); virtual void V071(); virtual void V072(); virtual void V073(); virtual void V074();
    virtual void V075(); virtual void V076(); virtual void V077(); virtual void V078(); virtual void V079();
    virtual void V080(); virtual void V081(); virtual void V082(); virtual void V083(); virtual void V084();
    virtual void V085(); virtual void V086(); virtual void V087(); virtual void V088(); virtual void V089();
    virtual void V090(); virtual void V091(); virtual void V092(); virtual void V093(); virtual void V094();
    virtual void V095(); virtual void V096(); virtual void V097(); virtual void V098(); virtual void V099();
    virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104();
    virtual void V105(); virtual void V106(); virtual void V107(); virtual void V108(); virtual void V109();
    virtual void V110(); virtual void V111(); virtual void V112(); virtual void V113(); virtual void V114();
    virtual void V115(); virtual void V116(); virtual void V117(); virtual void V118(); virtual void V119();
    virtual void V120(); virtual void V121(); virtual void V122(); virtual void V123(); virtual void V124();
    virtual void V125(); virtual void V126(); virtual void V127(); virtual void V128(); virtual void V129();
    virtual void V130(); virtual void V131(); virtual void V132(); virtual void V133(); virtual void V134();
    virtual void V135(); virtual void V136(); virtual void V137(); virtual void V138(); virtual void V139();
    virtual void V140(); virtual void V141(); virtual void V142(); virtual void V143(); virtual void V144();
    virtual void V145(); virtual void V146(); virtual void V147(); virtual void V148(); virtual void V149();
    virtual void V150(); virtual void V151(); virtual void V152(); virtual void V153(); virtual void V154();
    virtual void V155(); virtual void V156(); virtual void V157(); virtual void V158(); virtual void V159();
    virtual void V160(); virtual void V161(); virtual void V162(); virtual void V163(); virtual void V164();
    virtual void V165(); virtual void V166(); virtual void V167(); virtual void V168(); virtual void V169();
    virtual void V170(); virtual void V171(); virtual void V172(); virtual void V173(); virtual void V174();
    virtual void V175(); virtual void V176(); virtual void V177(); virtual void V178(); virtual void V179();
    virtual void V180(); virtual void V181(); virtual void V182(); virtual void V183(); virtual void V184();
    virtual void V185(); virtual void V186(); virtual void V187(); virtual void V188(); virtual void V189();
    virtual void V190(); virtual void V191(); virtual void V192(); virtual void V193(); virtual void V194();
    virtual void V195(); virtual void V196(); virtual void V197(); virtual void V198(); virtual void V199();
    virtual void V200(); virtual void V201(); virtual void V202(); virtual void V203(); virtual void V204();
    virtual void V205(); virtual void V206(); virtual void V207(); virtual void V208(); virtual void V209();
    virtual void V210(); virtual void V211(); virtual void V212(); virtual void V213(); virtual void V214();
    virtual void V215(); virtual void V216(); virtual void V217(); virtual void V218(); virtual void V219();
    virtual void V220(); virtual void V221(); virtual void V222(); virtual void V223(); virtual void V224();
    virtual void V225(); virtual void V226(); virtual void V227(); virtual void V228(); virtual void V229();
    virtual void V230(); virtual void V231(); virtual void V232(); virtual void V233(); virtual void V234();
    virtual void V235(); virtual void V236(); virtual void V237(); virtual void V238(); virtual void V239();
    virtual void V240(); virtual void V241(); virtual void V242(); virtual void V243(); virtual void V244();
    virtual void V245(); virtual void V246(); virtual void V247(); virtual void V248(); virtual void V249();
    virtual void V250(); virtual void V251(); virtual void V252(); virtual void V253(); virtual void V254();
    virtual void V255(); virtual void V256(); virtual void V257(); virtual void V258(); virtual void V259();
    virtual void V260(); virtual void V261(); virtual void V262();
    virtual void OnBarrierReset();  // +0x41c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x1460];
    Engine_007c04e0* m_pkEngine;  // +0x1460, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x007c04e0]
void CloseAll_007c05f0()
{
    g_iBarrier_02c63dc0 = 0;
    g_iBarrier_02c63dc4 = 0;
    g_bBarrier_02c63dc8 = false;
    SetTurnSlicingActive_007bdcc0(false);
    g_bBarrier_02c63dca = false;
    g_iBarrier_00b29d9c = -1;
    g_bFlag_02dd2f5e = false;
    g_iBarrier_02c63dd0 = 0;
    for (int i = 0; i < 64; ++i)
    {
        Item24_00492890* pkItem = GetItem_00492890(i);
        reinterpret_cast<FieldOwner_005341d0*>(pkItem)->SetField0d(true);
        reinterpret_cast<FieldOwner_00617f20*>(pkItem)->SetField0c(false);
    }
    g_netValue_00b29da4 = -1;
    g_iBarrier_02c63dd4 = 0;
    g_bBarrier_02c63dd8 = false;
    g_netValue_00b29da8 = -1;
    g_iBarrier_00b29da0 = -1;
    g_val_00b29dac = -1;
    Session_007c04e0* pkSession = g_netHost_02c712e4->m_pkSession;
    if (pkSession)
        pkSession->SetWaiting(false);
    g_iType_007bebd0 = 0;
    SetTurnSlicingActive_007bdcc0(false);
    {
        std::string strText("NetLoopBarrier::reset()");
        Log_007beb90(strText);
    }
    g_iType_007beb40 = 0;
    g_iWaiting_007beb90 = 0;
    Engine_007c04e0* pkEngine = g_pEngineOwner_0076c1c0->m_pkEngine;
    if (pkEngine)
        pkEngine->OnBarrierReset();
}
