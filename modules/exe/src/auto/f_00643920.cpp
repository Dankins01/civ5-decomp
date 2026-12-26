// c5d-cflags: -/EHsc -/GL
// One step of a battle on the screen: once every part is through, cleans up and prepares the next. Returns whether the
// battle is over: its time is up, or one of its sides has no unit any more.
// src: GUESS (confidence: low)
struct Unit_00643920
{
    int m_i00;
    unsigned int m_uiNext : 31;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_bUsed; }  // src: GUESS (confidence: low)
    char m_ac08[0x344 - 8];
};
// src: GUESS (confidence: low)
class Units_00643920
{
public:
    __forceinline bool IsValid(unsigned int uiUnit) const { return uiUnit < m_uiUnits && !m_pkUnits[uiUnit].IsFree(); }  // src: GUESS (confidence: low)
    int m_ai00[2];
    Unit_00643920* m_pkUnits;  // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiUnits;    // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_00643920
{
    char m_ac00[0xc8];
    Units_00643920 m_kUnits;  // +0xc8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00722720
{
    __forceinline bool IsValid() const { return m_pkTable->m_kUnits.IsValid(m_uiUnit); }  // src: GUESS (confidence: low)
    Table_00643920* m_pkTable;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryTable_00722720
{
public:
    // src: GUESS (confidence: low) [0x00635fe0]
    Entry_00722720* GetEntry(int iIndex);
};
// src: GUESS (confidence: low)
struct LargeRecord_00732f50
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LargeRecordTable
{
    // src: GUESS (confidence: low) [0x00635fc0]
    LargeRecord_00732f50* GetRecord(int iIndex);
};
// src: GUESS (confidence: low)
struct SlotTable_00636020
{
    // src: GUESS (confidence: low) [0x00636020]
    bool AreAllFinished() const;
};
class Target_00644920;
// src: GUESS (confidence: low)
class Rules_00644920
{
public:
    // src: GUESS (confidence: low) [0x00644920]
    void Apply(Target_00644920* pTarget);
};
// src: GUESS (confidence: low) [0x02bf5728]
extern class Object_006451f0 g_kObject_02bf5728;
// src: GUESS (confidence: low)
class Player_00642fe0
{
public:
    // src: GUESS (confidence: low) [0x006417e0]
    void Prepare();
};
class Battle_00643920;
// src: GUESS (confidence: low) [0x0064a440]
void Remove_0064a440(Battle_00643920* pkBattle);
// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low) [0x006361b0]
    bool IsOver() const;
    // src: GUESS (confidence: low) [0x00643920]
    bool Step();
    // src: GUESS (confidence: low) [0x00636d20]
    void EndMoves();
    // src: GUESS (confidence: low) [0x00640f70]
    void EndTurns();
    // src: GUESS (confidence: low) [0x0063aa80]
    void ClearTargets();
    // src: GUESS (confidence: low) [0x00640140]
    void MoveUnits();
    // src: GUESS (confidence: low) [0x00641eb0]
    void TurnUnits();
    // src: GUESS (confidence: low) [0x00643230]
    bool Continue();
    __forceinline Entry_00722720& GetEntry(int iSide) { return *((EntryTable_00722720*)this)->GetEntry(iSide); }  // src: GUESS (confidence: low)
    __forceinline bool HasPlace(int iSide)
    {
        LargeRecord_00732f50* pkRecord = ((LargeRecordTable*)this)->GetRecord(iSide);
        return pkRecord->m_iFirst != -1 && pkRecord->m_iSecond != -1;
    }  // src: GUESS (confidence: low)
    char m_ac00000[0x5d17];
    bool m_bWaits;              // +0x5d17, src: GUESS (confidence: low)
    char m_ac05d18[0xc1504 - 0x5d18];
    unsigned char m_ucFlagsA;   // +0xc1504, src: GUESS (confidence: low)
    unsigned char m_ucFlagsB;   // +0xc1505, src: GUESS (confidence: low)
};
bool Battle_00643920::Step()
{
    bool bOver = IsOver();
    if (!GetEntry(0).IsValid() || !m_bWaits)
    {
        if ((!GetEntry(0).IsValid() && !HasPlace(0)) || (!GetEntry(1).IsValid() && !HasPlace(1)))
            return true;
    }
    if (((const SlotTable_00636020*)this)->AreAllFinished())
    {
        if (m_ucFlagsA & 2)
        {
            EndMoves();
            EndTurns();
        }
        ClearTargets();
        Remove_0064a440(this);
        MoveUnits();
        TurnUnits();
        ((Rules_00644920&)g_kObject_02bf5728).Apply((Target_00644920*)this);
        bOver |= !Continue();
        if (bOver)
        {
            ((Player_00642fe0*)this)->Prepare();
            m_ucFlagsB |= 8;
        }
        m_ucFlagsA &= ~2;
    }
    return bOver;
}
