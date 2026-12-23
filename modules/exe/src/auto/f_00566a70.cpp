// c5d-cflags: -/GL
// Gets memory for a copy of a mesh's vertices and keeps it in the drawer's list of copies, by the mesh's two numbers.
// src: GUESS (confidence: low)
struct Elem_00565230
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00565230() {}
    // The original copies the four fields one at a time rather than as one 16-byte block.
    Elem_00565230(const Elem_00565230& kOther)
        : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_ic(kOther.m_ic)
    {
    }

    bool operator<(const Elem_00565230& kOther) const { return m_i0 < kOther.m_i0; }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
    // src: GUESS (confidence: low)
    int m_ic;
};

// The set of copies (a std::set, see f_005656f0.cpp); its insert is called under a short name, because the library's own
// is too long for the tools.
// src: GUESS (confidence: low)
struct Inserted_005669b0
{
    // src: GUESS (confidence: low)
    Inserted_005669b0(const Inserted_005669b0& kOther);
    void* m_pNode;  // src: GUESS (confidence: low)
    bool m_bNew;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Copies_005669b0
{
public:
    // src: GUESS (confidence: low) [0x005669b0]
    Inserted_005669b0 Insert(const Elem_00565230& kElem);

private:
    int m_ai00[3];
};
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int nBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low) [0x00564e00]
int GetRecordSize_00405390(int iFormat);
// src: GUESS (confidence: low)
struct Mesh_00571080;
// src: GUESS (confidence: low)
class Buffer_00571080
{
public:
    // src: GUESS (confidence: low) [0x00566a70]
    void* AddCopy(Mesh_00571080* pMesh, int iCount, int i0c, int i10, int iKind);

    char m_pad0000[0x13c4];
    Copies_005669b0 m_kCopies;  // +0x13c4, src: GUESS (confidence: low)
};

void* Buffer_00571080::AddCopy(Mesh_00571080* pMesh, int iCount, int i0c, int i10, int iKind)
{
    unsigned int uiKey = (i0c << 16) | i10;
    unsigned int uiBytes = GetRecordSize_00405390(iKind) * iCount;
    TempHeap* pHeap = GetTempHeap();
    void* pCopy = pHeap->Allocate(uiBytes);
    if (!pCopy)
        pCopy = FireMallocAligned(uiBytes, 16, ".\\App\\Graphics\\CvLeaderHeadBuilderContext.cpp", 52, 0x2e, 0);
    Elem_00565230 kCopy;
    kCopy.m_i0 = uiKey;
    kCopy.m_i4 = reinterpret_cast<int>(pCopy);
    kCopy.m_i8 = iKind;
    kCopy.m_ic = iCount;
    m_kCopies.Insert(kCopy);
    return pCopy;
}
