// src: GUESS (confidence: low)
class Table_0082c140 {
public:
    // src: GUESS (confidence: low) [0x0082c010]
    int New();
};
// src: GUESS (confidence: low) [0x05c53480]
extern Table_0082c140 g_kTable_0082c140;
// src: GUESS (confidence: low)
class Source_0082c140 {
public:
    // src: GUESS (confidence: low) [0x00823bf0]
    void Clear();
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05c538dc]
extern Source_0082c140 g_akSources_0082c140[];
// src: GUESS (confidence: low)
struct Entry_0082c140 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    void* m_pResult;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05c54d40]
extern Entry_0082c140 g_akEntries_0082c140[];

// src: GUESS (confidence: low) [0x0082c140]
int NewEntry_0082c140()
{
    int iEntry = g_kTable_0082c140.New();
    g_akSources_0082c140[iEntry].Clear();
    g_akEntries_0082c140[iEntry].m_i0 = 0;
    g_akEntries_0082c140[iEntry].m_i4 = 0;
    g_akEntries_0082c140[iEntry].m_pResult = 0;
    return iEntry;
}
