// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a picture from a file as a new texture; 0 when that fails.
// src: GUESS (confidence: low)
class Writer_0045d820
{
public:
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
};
// src: GUESS (confidence: low)
class File_00560d60
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual bool IsOpen();
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00560d60();
    // src: GUESS (confidence: low)
    int m_ai04[0x90];
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00560d60(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_00560d60() { ((Writer_0045d820*)this)->Finish(); }
    // src: GUESS (confidence: low)
    __forceinline const void* GetData() const { return m_pvData; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize()
    {
        if (m_kFile.IsOpen())
            return m_kFile.GetSize();
        return m_pvData ? ((const unsigned int*)m_pvData)[-1] : 0;
    }
    // src: GUESS (confidence: low)
    char m_ac00000[0x10010];
    // src: GUESS (confidence: low)
    const void* m_pvData;
    // src: GUESS (confidence: low)
    File_00560d60 m_kFile;
};
// src: GUESS (confidence: low)
class Picture_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_00560d60(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_00560d60();
    // src: GUESS (confidence: low)
    int m_ai00[9];
    // src: GUESS (confidence: low)
    int m_iFormat;
    // src: GUESS (confidence: low)
    int m_ai28[0xc0];
};
// src: GUESS (confidence: low)
class Pool_0082c530
{
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
};
// src: GUESS (confidence: low)
class Cache_004b8280;
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Source_008e6c20;
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x00821e20]
    int Create(int iTexture, const Source_008e6c20& kSource);
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
};

// src: GUESS (confidence: low) [0x0082c5e0]
int Textures_00829030::Load(const char* szFile)
{
    Contents_00560d60 kContents(szFile);
    if (!kContents.GetData())
        return 0;
    Picture_00560d60 kPicture(kContents.GetData(), kContents.GetSize(), 1);
    int iTexture;
    if (!kPicture.m_iFormat)
        iTexture = 0;
    else
    {
        iTexture = ((Pool_0082c530&)g_kCache_03fcf180).New();
        Create(iTexture, (const Source_008e6c20&)kPicture);
    }
    return iTexture;
}
