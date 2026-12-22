// c5d-cflags: -/EHsc -/GL
// Constructor of a shader state block with its constants and tables.

// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    char m_pad[0x84c];
};
// src: GUESS (confidence: low)
class Table_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Table_004c2890();
    char m_pad[0x14c];
};
// src: GUESS (confidence: low)
struct Tag_005b3810
{
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_004c18a0
{
    // src: GUESS (confidence: low)
    Range_004c18a0() : m_i(0) {}
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Defaults_02c573a8
{
    int m_i;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Defaults_02c573a8 g_kDefaults_02c573a8;
// src: GUESS (confidence: low)
class ListBase_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    ListBase_004c18a0(Tag_005b3810 kFirst, Range_004c18a0 kLast, const Defaults_02c573a8& kDefaults);
    char m_pad[0x9c];
};
// src: GUESS (confidence: low)
class List_005b3810 : public ListBase_004c18a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline List_005b3810() : ListBase_004c18a0(Tag_005b3810(), Range_004c18a0(), g_kDefaults_02c573a8)
    {
        m_a0 = 0;
        m_a4 = 0;
        m_9c = 0;
    }
    int m_9c;  // src: GUESS (confidence: low)
    int m_a0;  // src: GUESS (confidence: low)
    int m_a4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class State_005b3810
{
public:
    // src: GUESS (confidence: low) [0x005b3810]
    State_005b3810();
    int m_iType;               // src: GUESS (confidence: low)
    int m_aiPad04[8];
    Der_004b9d30 m_kConstants;  // +0x024, src: GUESS (confidence: low)
    Table_004c2890 m_kTable;    // +0x870, src: GUESS (confidence: low)
    int m_9bc;                  // src: GUESS (confidence: low)
    int m_9c0;                  // src: GUESS (confidence: low)
    List_005b3810 m_kList;      // +0x9c4, src: GUESS (confidence: low)
};

State_005b3810::State_005b3810() : m_iType(8), m_9bc(0), m_9c0(1)
{
}
