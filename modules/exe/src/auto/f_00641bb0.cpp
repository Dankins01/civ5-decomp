// c5d-cflags: -/EHsc -/GL
// Takes the attack of a unit in a combat simulation: marks the plot as used and ends the side's move unless its turn
// is over or the other side still has to answer. Returns whether it did.

// src: GUESS (confidence: low)
struct Coord_00641bb0
{
    short m_sColumn;
    short m_sLayer;
};
// src: GUESS (confidence: low)
struct Cell_00641bb0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed() const { return m_bUsed; }

    int m_ai00[0x26];
    unsigned int m_uiUnknownA : 9;  // +0x98
    unsigned int m_bPending : 1;
    unsigned int m_uiUnknownB : 11;
    unsigned int m_bUsed : 1;
    unsigned int m_uiUnknownC : 10;
};
// src: GUESS (confidence: low)
struct Event_00641bb0
{
    int m_iColumn;
    int m_iValue;
};
// src: GUESS (confidence: low)
class Units_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x0061b520]
    bool IsValid() const;
    // src: GUESS (confidence: low) [0x0063a060]
    void Post(const Event_00641bb0* pEvent, int iUnknown);

    int m_ai00[0xa];
};
// src: GUESS (confidence: low)
struct Side_00641bb0
{
    int m_i00;
    int m_i04;
    Units_00641bb0 m_kUnits;  // +0x08
    int m_iKind;             // +0x30
    int m_iMoves;            // +0x34
    int m_i38;
    int m_iPercent;          // +0x3c
    char m_ac0040[0x2b84 - 0x40];
    int m_iLimit;            // +0x2b84
    int m_iCount;            // +0x2b88
    char m_ac2b8c[0x2d48 - 0x2b8c];
    int m_iPending;          // +0x2d48
    int m_ai2d4c[5];
};
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x00641bb0]
    bool Attack(Coord_00641bb0 kCoord);
    // src: GUESS (confidence: low) [0x006366d0]
    void SetChanged();
    // src: GUESS (confidence: low) [0x00636570]
    bool IsDone(Side_00641bb0* pSide);
    // src: GUESS (confidence: low) [0x00636ba0]
    Side_00641bb0* GetOpponent(int iSide);
    // src: GUESS (confidence: low) [0x00636540]
    Cell_00641bb0* GetCell(const Coord_00641bb0* pCoord);
    // src: GUESS (confidence: low) [0x00635fe0]
    Units_00641bb0* GetUnits(int iSide);
    // src: GUESS (confidence: low) [0x0063e460]
    void EndMove(const Coord_00641bb0* pCoord);

    char m_ac00000[0x270];
    Side_00641bb0 m_akSides[2];  // +0x270
    char m_ac05d30[0xc1505 - 0x5d30];
    unsigned char m_ucFlags;    // +0xc1505
};

bool Combat_00641bb0::Attack(Coord_00641bb0 kCoord)
{
    bool bEnds = false;
    if (m_ucFlags & 1)
        SetChanged();
    if (kCoord.m_sLayer != -1 && !(kCoord.m_sLayer & 0x100))
    {
        int iSide = kCoord.m_sLayer & 0xff;
        Side_00641bb0* pSide = &m_akSides[iSide];
        if (!IsDone(pSide))
        {
            bEnds = true;
            if (pSide->m_iMoves - pSide->m_iCount - 1 == 0)
            {
                Side_00641bb0* pOther = GetOpponent(iSide);
                if (pOther->m_iLimit != pOther->m_iCount || pOther->m_iPending != 0)
                    bEnds = false;
            }
        }
        Cell_00641bb0* pCell = GetCell(&kCoord);
        if (!bEnds)
        {
            if (pSide->m_iPending > 0)
                --pSide->m_iPending;
            pCell->m_bPending = 0;
        }
        if (pSide->m_iKind == 1 && pSide->m_iLimit == 0 && !pCell->IsUsed())
        {
            int iValue = 100 - pSide->m_iPercent;
            if (iValue > 0)
            {
                Event_00641bb0 kEvent;
                kEvent.m_iValue = iValue;
                kEvent.m_iColumn = kCoord.m_sColumn;
                if (GetUnits(iSide)->IsValid())
                    GetUnits(iSide)->Post(&kEvent, 0);
            }
        }
        pCell->m_bUsed = 1;
        if (bEnds)
            EndMove(&kCoord);
    }
    return bEnds;
}
