// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the picture of a cell from its file: into the cell's table, and into its texture.
#include <string.h>
// src: GUESS (confidence: low)
class File_0055b3c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_0055b3c0();
    // src: GUESS (confidence: low)
    int m_ai04[0x90];
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0055b3c0(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0055b3c0() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pcData ? ((unsigned int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    char m_ac00000[0x10010];
    // src: GUESS (confidence: low)
    char* m_pcData;
    // src: GUESS (confidence: low)
    File_0055b3c0 m_kFile;
};
// src: GUESS (confidence: low)
class Picture_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_0055b3c0(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low)
    __forceinline ~Picture_0055b3c0() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low)
    int m_ai000[17];
    // src: GUESS (confidence: low)
    void* m_pvPixels;
    // src: GUESS (confidence: low)
    int m_ai048[0xb8];
};
// src: GUESS (confidence: low)
class Cell_0055b3c0
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x44];
    // src: GUESS (confidence: low)
    void* m_pvPixels;
};
// src: GUESS (confidence: low)
class Linker_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x008250d0]
    void Link(Cell_0055b3c0* pkFrom, Cell_0055b3c0* pkTo, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Linker_0055b3c0* g_pkLinker_02ea1430;
// src: GUESS (confidence: low)
class Grid_0055b3c0
{
public:
    // src: GUESS (confidence: low) [0x0055b3c0]
    void Load(int iRow, int iColumn, const char* szFile);
    // src: GUESS (confidence: low)
    Cell_0055b3c0* m_apkCells[5][5];
    // src: GUESS (confidence: low)
    Cell_0055b3c0* m_apkLinks[5][5];
};

// src: GUESS (confidence: low)
void Grid_0055b3c0::Load(int iRow, int iColumn, const char* szFile)
{
    Contents_0055b3c0 kContents(szFile);
    if (kContents.GetSize())
    {
        unsigned int uiSize = kContents.GetSize();
        Picture_0055b3c0 kPicture(kContents.m_pcData, uiSize, 0x21);
        memcpy(m_apkCells[iRow][iColumn]->m_pvPixels, kPicture.m_pvPixels, 0x20000);
        g_pkLinker_02ea1430->Link(m_apkLinks[iRow][iColumn], m_apkCells[iRow][iColumn], 0);
    }
}
