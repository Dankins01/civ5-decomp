// Whether the only edge of a pose source is of the first kind.

// "granny_dag2_poseanimsource.cpp"
// src: EXE [0x009ffaa8]
extern const char g_szFile_009ffaa8[];
// "%s was not true"
// src: EXE [0x009ffa98]
extern const char g_szNotTrueFormat_009ffa98[];
// "1 == NodeData.EdgeCount"
// src: EXE [0x009ffa80]
extern const char g_sz1NodeDataEdgeCount_009ffa80[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// The data of a node that gets its pose from outside.
// src: GUESS (confidence: medium)
struct SourceData_008ffee0
{
    int m_iKind;       // src: GUESS (confidence: medium)
    int m_iEdgeCount;  // src: EXE (the text of the check, 0x009ffa80)
    int* m_piEdges;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x008ffee0]
bool IsEdgeKind_008ffee0(const SourceData_008ffee0* pkData)
{
    if (pkData->m_iEdgeCount != 1)
    {
        Report_00915270(3, 57, g_szFile_009ffaa8, 281, g_szNotTrueFormat_009ffa98, g_sz1NodeDataEdgeCount_009ffa80);
        return false;
    }
    return pkData->m_piEdges[9] == 1;
}
