// c5d-cflags: -/EHsc -/GL
// Marks a unit as gone and, when its owner's units are shown, takes it off the display.

// src: GUESS (confidence: low)
struct Unit_0063b310
{
    short m_sId;      // src: GUESS (confidence: low)
    short m_sPlayer;  // +0x02, src: GUESS (confidence: low)
    char m_ac04[0x94];
    unsigned int m_bf0 : 2;   // +0x98
    unsigned int m_bShown : 1;    // src: GUESS (confidence: low)
    unsigned int m_bf3 : 1;
    unsigned int m_bGone : 1;     // src: GUESS (confidence: low)
    unsigned int m_bf5 : 4;
    unsigned int m_bMoving : 1;   // src: GUESS (confidence: low)
    unsigned int m_bf10 : 22;
};
// src: GUESS (confidence: low)
struct Node_0063b310
{
    // src: GUESS (confidence: low)
    bool IsDeleted() const { return !m_bValid; }

    unsigned int m_uiNext;           // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;       // src: GUESS (confidence: low)
    char m_ac008[0x33c];
};
// src: GUESS (confidence: low)
struct Table_0063b310
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pNodes[ui].IsDeleted(); }
    int m_i00;
    int m_i04;
    Node_0063b310* m_pNodes;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_0063b310
{
    char m_ac00[0xc8];
    Table_0063b310 m_kTable;  // +0xc8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_00641bb0
{
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Units_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x0063a060]
    void Post(const Event_00641bb0* pEvent, int iArg);
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_pScene->m_kTable.IsValid(m_uiId); }

    Scene_0063b310* m_pScene;   // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Player_0063b310
{
    char m_ac0000[0x278];
    Units_00641bb0 m_kUnits;  // +0x0278, src: GUESS (confidence: low)
    char m_ac0280[0x2fac - 0x280];
    bool m_bReady;            // +0x2fac, src: GUESS (confidence: low)
    bool m_bClosing;          // +0x2fad, src: GUESS (confidence: low)
    char m_ac2fae[9];
    bool m_bHidden;           // +0x2fb7, src: GUESS (confidence: low)
    char m_ac2fb8[8];
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063b310]
    void RemoveUnit(Unit_0063b310* pUnit);
};

void Owner_006363c0::RemoveUnit(Unit_0063b310* pUnit)
{
    pUnit->m_bShown = 0;
    pUnit->m_bMoving = 0;
    pUnit->m_bGone = 1;
    Player_0063b310& kPlayer = *(Player_0063b310*)((char*)this + (pUnit->m_sPlayer & 0xff) * 0x2d60);
    if (!kPlayer.m_bClosing && !kPlayer.m_bHidden && kPlayer.m_bReady)
    {
        Event_00641bb0 kEvent;
        kEvent.m_iUnit = pUnit->m_sId;
        kEvent.m_iKind = 0;
        if (kPlayer.m_kUnits.IsValid())
            kPlayer.m_kUnits.Post(&kEvent, 0);
    }
}
