// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Orders two XML nodes by their "ec" number; with the same one, by their "time".

// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* pOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;
};

// The program holds these names more than once.
// src: EXE [0x009ca49c]
extern const char g_szEc_009ca49c[];
// src: EXE [0x009ca4a0]
extern const char g_szEc_009ca4a0[];
// src: EXE [0x009ca4ac]
extern const char g_szTime_009ca4ac[];

// src: GUESS (confidence: low) [0x0084bc30]
bool IsNodeLess_0084bc30(const XmlNode_004134d0* pLeft, const XmlNode_004134d0* pRight)
{
    int iLeft = 0;
    int iRight = 0;
    pLeft->ReadAttribute(&iLeft, g_szEc_009ca49c, 2);
    pRight->ReadAttribute(&iRight, g_szEc_009ca4a0, 2);
    if (iLeft == iRight)
    {
        float fLeft = 0.0f;
        float fRight = 0.0f;
        reinterpret_cast<const XmlNode_004865e0*>(pLeft)->ReadAttribute(&fLeft, "time", 4);
        reinterpret_cast<const XmlNode_004865e0*>(pRight)->ReadAttribute(&fRight, g_szTime_009ca4ac, 4);
        return fLeft < fRight;
    }
    return iLeft < iRight;
}
