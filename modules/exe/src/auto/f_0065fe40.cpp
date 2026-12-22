// c5d-cflags: -/EHsc -/GL
// Builds an empty table: six vectors, seven groups of three entries and two entry tables.

// The engine's fast vector.
// src: GUESS (confidence: low)
struct Vector_0065fe40
{
    // src: GUESS (confidence: low)
    Vector_0065fe40()
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pData = 0;
    }
    void* m_pData;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};

// Calls a function on each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));

// src: GUESS (confidence: low) [0x004c0630]
void ConstructEntry_004c0630();

// src: GUESS (confidence: low)
struct Entry_0065fe40
{
    char m_ac[0x28];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Group_0065fe40
{
    // src: GUESS (confidence: low)
    Group_0065fe40()
    {
        ArrayForEach_0056b480(m_akEntries[0].m_ac, sizeof(Entry_0065fe40), 3,
                              (void (__thiscall*)(void*))ConstructEntry_004c0630);
    }
    int m_0;
    Entry_0065fe40 m_akEntries[3];  // +0x04, src: GUESS (confidence: low)
    int m_aiPad7c[3];
};

// src: GUESS (confidence: low)
class EntryTable_0065f4c0
{
public:
    // src: GUESS (confidence: low) [0x0065f4c0]
    EntryTable_0065f4c0();
    char m_ac[0x140];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TableSlot_0065fe40
{
    EntryTable_0065f4c0 m_kTable;  // src: GUESS (confidence: low)
    int m_aiPad140[3];
};

// src: GUESS (confidence: low)
class Tables_0065fe40
{
public:
    // src: GUESS (confidence: low) [0x0065fe40]
    Tables_0065fe40();

    Vector_0065fe40 m_akA;          // +0x000, src: GUESS (confidence: low)
    Vector_0065fe40 m_akB;          // +0x00c, src: GUESS (confidence: low)
    Vector_0065fe40 m_akC;          // +0x018, src: GUESS (confidence: low)
    Vector_0065fe40 m_akD;          // +0x024, src: GUESS (confidence: low)
    char m_pad030[0x90];
    Vector_0065fe40 m_akE;          // +0x0c0, src: GUESS (confidence: low)
    Vector_0065fe40 m_akF;          // +0x0cc, src: GUESS (confidence: low)
    Group_0065fe40 m_akGroups[7];   // +0x0d8, src: GUESS (confidence: low)
    TableSlot_0065fe40 m_akTables[2];  // +0x490, src: GUESS (confidence: low)
};

Tables_0065fe40::Tables_0065fe40()
{
}
