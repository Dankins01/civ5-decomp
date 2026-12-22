// c5d-cflags: -/EHsc -/GL
// Constructor of a table with an empty value and the shared default allocator.

// src: GUESS (confidence: low)
struct Array_0051e750
{
    // src: GUESS (confidence: low)
    __forceinline Array_0051e750()
    {
        m_uiMax = 0;
        m_uiSize = 0;
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0051e750
{
    // src: GUESS (confidence: low)
    __forceinline Value_0051e750() {}
    Array_0051e750 m_akFirst[3];   // src: GUESS (confidence: low)
    Array_0051e750 m_akSecond[3];  // +0x24, src: GUESS (confidence: low)
    int m_ai48[16];
};
// src: GUESS (confidence: low)
struct Defaults_02c573a8
{
    int m_i;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Defaults_02c573a8 g_kDefaults_02c573a8;
// src: GUESS (confidence: low)
class TableBase_0051e750
{
public:
    // src: GUESS (confidence: low) [0x0051daf0]
    TableBase_0051e750(const Value_0051e750& kEmpty, const Defaults_02c573a8& kDefaults);
};
// src: GUESS (confidence: low)
class Table_0051e750 : public TableBase_0051e750
{
public:
    // src: GUESS (confidence: low) [0x0051e750]
    Table_0051e750();
};

Table_0051e750::Table_0051e750() : TableBase_0051e750(Value_0051e750(), g_kDefaults_02c573a8)
{
}
