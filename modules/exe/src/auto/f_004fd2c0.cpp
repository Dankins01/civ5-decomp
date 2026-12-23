// c5d-cflags: -/GL
// c5d-review: calls CreateIndexBuffer_0082c320 through a member-function pointer; see the call.
// Makes an index buffer for a mesh and copies its indices into it as 16-bit ones. Returns the buffer, or 0 if there
// are no indices.

// src: GUESS (confidence: low)
struct granny_mesh;
// Granny's own function, recognized by what it does.
// src: GUESS (confidence: high) [0x0091f7a0]
extern "C" void GrannyConvertIndices(int IndexCount, int SourceIndexSize, const void* SourceIndices, int DestIndexSize, void* DestIndices);
// The mesh's number of indices, their size and where they are; these are known under other names.
// src: GUESS (confidence: low)
struct Host_009bbd70;
// src: GUESS (confidence: low) [0x0091f150]
void* GetSubPtr_009bbd70(const Host_009bbd70* pMesh);
// src: GUESS (confidence: low)
struct UnkOuter_0091f120;
// src: GUESS (confidence: low) [0x0091f120]
int GetFlags_0091f120(UnkOuter_0091f120* pMesh);
// src: GUESS (confidence: low)
struct UnkChoiceOwner;
// src: GUESS (confidence: low) [0x0091f100]
int GetChoiceValue_009bbd20(UnkChoiceOwner* pMesh);

// src: GUESS (confidence: low) [0x0082c320]
int __stdcall CreateIndexBuffer_0082c320(int b32Bit, int iCount, int iUnused, int bUpdatable);
// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low)
    __forceinline int CreateIndexBuffer(int b32Bit, int iCount, int iUnused, int bUpdatable)
    {
        // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall
        // function, which doesn't use the object.
        typedef int (__thiscall *Member_0082c320)(Game_00669660*, int, int, int, int);
        return ((Member_0082c320)CreateIndexBuffer_0082c320)(this, b32Bit, iCount, iUnused, bUpdatable);
    }
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iCount);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iUnused, int iCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
class MaterialFinder_004fd2c0
{
public:
    // src: GUESS (confidence: low) [0x004fd2c0]
    int FindMaterials(granny_mesh* pMesh, int iUsage);
};

int MaterialFinder_004fd2c0::FindMaterials(granny_mesh* pMesh, int iUsage)
{
    int iCount = reinterpret_cast<int>(GetSubPtr_009bbd70(reinterpret_cast<const Host_009bbd70*>(pMesh)));
    if (iCount <= 0)
        return 0;
    int iBuffer = g_game_03010570->CreateIndexBuffer(0, iCount, iUsage, 0);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_game_03010570->LockIndexBuffer(iBuffer, iUsage);
    GrannyConvertIndices(iCount, GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)),
        reinterpret_cast<const void*>(GetChoiceValue_009bbd20(reinterpret_cast<UnkChoiceOwner*>(pMesh))), 2, pOut);
    g_game_03010570->UnlockIndexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
