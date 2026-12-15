// c5d-cflags: -/EHsc
// Factory from FListener.cpp: FNEW of a TexTransform (pool 0xc, no tag).

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: EXE [0x009d28d8]
extern const char g_szFile_009d28d8[];

// src: GUESS (confidence: low)
class TexTransform_0087dfb0
{
public:
    TexTransform_0087dfb0();

private:
    unsigned char m_data[0x28];
};

// src: GUESS (confidence: low) [0x0087e170]
TexTransform_0087dfb0* CreateTexTransform_0087e170()
{
    return new (1, g_szFile_009d28d8, 125, 0xc, 0) TexTransform_0087dfb0;
}
