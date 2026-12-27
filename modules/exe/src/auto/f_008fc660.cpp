// c5d-cflags: -/EHsc -/GL
// c5d-review: one line of inline assembly turns a float into a whole number with the processor's own instruction; a cast calls
// the library instead, and the intrinsic copies the float to a register first.
// The output of an animation graph's node that switches between scalars (granny_dag2_scalarswitch.cpp).

// "Instance.InstanceData"
// src: EXE [0x009fd158]
extern const char g_szInstanceData_009fd158[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fd170]
extern const char g_szNullFormat_009fd170[];
// "granny_dag2_scalarswitch.cpp"
// src: EXE [0x009fd190]
extern const char g_szFile_009fd190[];
// "OnOutput"
// src: EXE [0x009fd1b0]
extern const char g_szOnOutput_009fd1b0[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x009fd1bc]
extern const char g_szRangeFormat_009fd1bc[];
// "granny_dag2_scalarswitch.cpp"
// src: EXE [0x009fd1dc]
extern const char g_szFile_009fd1dc[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// Where an input of a node comes from: an output of another node, or nothing (-1).
// src: GUESS (confidence: medium)
struct Input_008fc660
{
    int m_iUnk00;    // src: GUESS (confidence: low)
    int m_iNode;     // src: GUESS (confidence: medium)
    int m_iOutput;   // src: GUESS (confidence: medium)
    int m_aiUnk0c[2]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Node_008fc660
{
    int m_aiUnk00[4];         // src: GUESS (confidence: low)
    int m_iInputCount;        // src: GUESS (confidence: medium)
    int m_iUnk14;             // src: GUESS (confidence: low)
    Input_008fc660* m_pkInputs; // src: GUESS (confidence: medium)
    int m_iOutputCount;       // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Instance_008fc660
{
    int m_aiUnk00[4]; // src: GUESS (confidence: low)
    char* m_pcData;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00925830]
float GetScalar_00925830(Instance_008fc660& rkInstance, int iNode, int iOutput, float fScale);

// Cuts the fraction off; the result stays in eax.
// src: GUESS (confidence: low)
inline int Truncate_008fc660(float fValue)
{
    __asm cvttss2si eax, fValue
}

// src: GUESS (confidence: low)
inline int Clamp_008fc660(int iMin, int iValue, int iMax)
{
    if (iValue < iMin)
        return iMin;
    if (iValue > iMax)
        return iMax;
    return iValue;
}

// The first input picks which of the others is passed on.
// src: GUESS (confidence: medium) [0x008fc660]
float GetSwitchOutput_008fc660(Node_008fc660* pkNode, int, Instance_008fc660& rkInstance, int iOutput, float fScale)
{
    if (rkInstance.m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_009fd190, 79, g_szNullFormat_009fd170, g_szInstanceData_009fd158);
        return 0.0f;
    }
    int iOutputCount = pkNode->m_iOutputCount;
    if (iOutput < 0 || iOutput >= iOutputCount)
    {
        Report_00915270(3, 57, g_szFile_009fd1dc, 81, g_szRangeFormat_009fd1bc, g_szOnOutput_009fd1b0, iOutput, iOutputCount);
        return 0.0f;
    }

    float fResult = 0.0f;
    if (pkNode->m_pkInputs[0].m_iNode > -1)
    {
        float fSwitch = GetScalar_00925830(rkInstance, pkNode->m_pkInputs[0].m_iNode, pkNode->m_pkInputs[0].m_iOutput, fScale) + 0.001f;
        int iLast = pkNode->m_iInputCount - 1;
        int iInput = Clamp_008fc660(1, Truncate_008fc660(fSwitch) + 1, iLast);
        if (pkNode->m_pkInputs[iInput].m_iNode > -1)
            fResult = GetScalar_00925830(rkInstance, pkNode->m_pkInputs[iInput].m_iNode, pkNode->m_pkInputs[iInput].m_iOutput, fScale);
    }
    return fResult;
}
