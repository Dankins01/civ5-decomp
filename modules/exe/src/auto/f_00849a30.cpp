// c5d-cflags: -/EHsc -/GL
// Opens a file for the animation library to read. Returns 0 if it can't be opened.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

class File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szName, int iMode, int iA, int iB);
    virtual ~File_0046cc20();
    virtual void V04();
    virtual int Open(const char* szName, int iMode, int iA, int iB);  // src: GUESS (confidence: low)  // +0x08

    char m_ac04[0x230];
};

class Derived_0045a1c0 : public File_0046cc20
{
public:
    Derived_0045a1c0() : File_0046cc20(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~Derived_0045a1c0();

    int m_i234;
    int m_i238;
    int m_i23c;
};

struct Node_00849a00
{
    static void operator delete(void* pBlock) { FStringFree(pBlock); }

    int m_ai00[3];
    Derived_0045a1c0 m_kFile;
};

// src: GUESS (confidence: low) [0x00849a00]
void DestroyNode_00849a00(Node_00849a00* pkNode);
// src: GUESS (confidence: low) [0x00848d00]
void Seek_00848d00();
// src: GUESS (confidence: low) [0x00848d30]
void Read_00848d30();
// src: GUESS (confidence: low) [0x0091f950]
void InitReader_00849a30(void (*pfnClose)(Node_00849a00*), void (*pfnSeek)(), void (*pfnRead)(), Node_00849a00* pkNode);

// src: GUESS (confidence: low) [0x00849a30]
Node_00849a00* OpenFile_00849a30(const char* szName)
{
    Node_00849a00* pkNode = new (1, "..\\FGranny.cpp", 97, 11, 0) Node_00849a00;
    if (pkNode->m_kFile.Open(szName, 1, 0, 0) != 0)
    {
        delete pkNode;
        pkNode = 0;
    }
    else
        InitReader_00849a30(DestroyNode_00849a00, Seek_00848d00, Read_00848d30, pkNode);
    return pkNode;
}
