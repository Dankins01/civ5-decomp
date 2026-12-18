// c5d-cflags: -/EHsc -/GL
// Looks a key up in an unknown object's two per-slot maps (the TreeMap_00426bb0 type; its
// find is 0x00669f00) and copies the 64-byte record the found entry points to. A slot of -1
// searches both; a slot whose flag at +0x24 is clear is skipped. The names are stand-ins.
#include <map>

// src: GUESS (confidence: low)
struct Record_00627c80
{
    // src: GUESS (confidence: low)
    int m_ai[16];
};

// The map's value from f_00669f00.cpp; here it's known to point at a record.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    // src: GUESS (confidence: low)
    Record_00627c80* m_pRecord;
};

// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
struct Slot_00627c80
{
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kRecords;        // +0x00
    unsigned char m_pad00c[0x230 - 0xc];
};

// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    bool FindRecord(int iKey, Record_00627c80* pOut, int iSlot) const;

private:
    unsigned char m_pad000[0x24];
    // src: GUESS (confidence: low)
    bool m_abSlotOn[2];                 // +0x24
    unsigned char m_pad026[0x6a4 - 0x26];
    // src: GUESS (confidence: low)
    Slot_00627c80 m_aSlots[2];          // +0x6a4
};

// src: GUESS (confidence: low) [0x00627c80]
bool Owner_00627c80::FindRecord(int iKey, Record_00627c80* pOut, int iSlot) const
{
    for (int i = 0; i < 2; ++i)
    {
        if ((iSlot == -1 || iSlot == i) && m_abSlotOn[i])
        {
            TreeMap_00426bb0::const_iterator it;
            it = m_aSlots[i].m_kRecords.find(iKey);
            if (it != m_aSlots[i].m_kRecords.end())
            {
                *pOut = *it->second.m_pRecord;
                return true;
            }
        }
    }
    return false;
}
