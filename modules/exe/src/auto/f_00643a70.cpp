// c5d-cflags: +/GS-
// Plays the hit on one unit of a battle and takes the unit away once it is done.
// src: GUESS (confidence: low)
struct Handle_006416a0;
// src: GUESS (confidence: low)
struct Hit_006416a0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    float m_f30;
};
// src: GUESS (confidence: low)
struct Body_00643a70
{
    // src: GUESS (confidence: low)
    char m_ac00[0x4e];
    // src: GUESS (confidence: low)
    bool m_bDone;
};
// src: GUESS (confidence: low)
struct Unit_00643a70
{
    // src: GUESS (confidence: low)
    char m_ac00[0x3c];
    // src: GUESS (confidence: low)
    float m_f3c;
    // src: GUESS (confidence: low)
    char m_ac40[0x1c];
    // src: GUESS (confidence: low)
    Body_00643a70* m_pkBody;
    // src: GUESS (confidence: low)
    char m_ac60[0x34];
    // src: GUESS (confidence: low)
    int m_ai94[2];
    // src: GUESS (confidence: low)
    int m_i9c;
    // src: GUESS (confidence: low)
    char m_aca0[0xb8];
};
// src: GUESS (confidence: low)
struct Cell_00643a70
{
    // src: GUESS (confidence: low)
    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    unsigned int m_uiUnits;
    // src: GUESS (confidence: low)
    char m_ac34[0x20];
    // src: GUESS (confidence: low)
    Unit_00643a70 m_akUnits[33];
    // src: GUESS (confidence: low)
    char m_acPad[0xb4];
};
// src: GUESS (confidence: low)
struct Key_0057e720;
// src: GUESS (confidence: low)
struct Message_00643a70
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiUnit;
};
// src: GUESS (confidence: low)
class Field_00643a70
{
public:
    // src: GUESS (confidence: low) [0x00639440]
    int Find(const Key_0057e720* pkKey) const;
    // src: GUESS (confidence: low) [0x00636340]
    Hit_006416a0* FindCurrentSubItem(Unit_00643a70* pkUnit, int iWhat);
    // src: GUESS (confidence: low) [0x006416a0]
    void PlayHit(const Unit_00643a70* pkUnit, const Hit_006416a0* pkHit, const int* piHandle);
    // src: GUESS (confidence: low) [0x00643010]
    void ShowHit(Unit_00643a70* pkUnit, int* piHandle, int iFlag, Hit_006416a0* pkHit);
    // src: GUESS (confidence: low) [0x006361b0]
    int IsAboveThreshold() const;
    // src: GUESS (confidence: low) [0x0063b310]
    void RemoveUnit(Unit_00643a70* pkUnit);
    // src: GUESS (confidence: low) [0x0063e610]
    void MoveAll(float fTime);
    // src: GUESS (confidence: low) [0x00643a70]
    void OnHit(const Key_0057e720* pkKey, const Message_00643a70* pkMessage);

    // src: GUESS (confidence: low)
    char m_ac00[0x270];
    // src: GUESS (confidence: low)
    Cell_00643a70 m_akCells[1];
};

// src: GUESS (confidence: low) [0x00643a70]
void Field_00643a70::OnHit(const Key_0057e720* pkKey, const Message_00643a70* pkMessage)
{
    if (pkMessage->m_iKind != 1)
        return;
    int iCell = Find(pkKey);
    if (iCell == -1)
        return;
    unsigned int uiUnit = pkMessage->m_uiUnit;
    Cell_00643a70& kCell = m_akCells[iCell];
    if (uiUnit < kCell.m_uiUnits)
    {
        Unit_00643a70* pkUnit = &kCell.m_akUnits[uiUnit];
        Hit_006416a0* pkHit = FindCurrentSubItem(pkUnit, pkMessage->m_iKind - 1);
        PlayHit(pkUnit, pkHit, pkUnit->m_ai94);
        ShowHit(pkUnit, pkUnit->m_ai94, 1, pkHit);
        if (pkUnit->m_pkBody->m_bDone)
        {
            pkUnit->m_i9c = 8;
            if (!(pkUnit->m_f3c > 3.0f))
                IsAboveThreshold();
            RemoveUnit(pkUnit);
        }
        float fTime = pkHit->m_f30;
        if (fTime >= 0.0f)
            MoveAll(fTime);
    }
}
