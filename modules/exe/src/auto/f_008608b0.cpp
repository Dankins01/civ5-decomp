// c5d-cflags: -/GL
// Gives the textures of a model back: names every texture that is loaded to the one who keeps them, then goes on with the
// parts below.

// src: GUESS (confidence: low)
struct Entry_007fd4e0;
// src: GUESS (confidence: low)
struct Owner_007fd4e0;
// src: GUESS (confidence: low)
struct State_00897420;
// src: GUESS (confidence: low)
struct Frames_008a8480;
// src: GUESS (confidence: low)
struct F007fdc50Arg;

// The number of entries.
// src: GUESS (confidence: low) [0x007fd630]
void* GetField_008975a0(void** p);
// src: GUESS (confidence: low) [0x007fd4e0]
int GetEntry_007fd4e0(Owner_007fd4e0* owner, int index, Entry_007fd4e0** out);
// What an entry was given.
// src: GUESS (confidence: low) [0x007fdcd0]
void* GetField_00897c40(void** p);
// src: GUESS (confidence: low) [0x007fdce0]
void SetField_00897c50(void** p, void* val);
// The kind of an entry.
// src: GUESS (confidence: low) [0x007fdc30]
int Deref_00897ba0(int* p);
// The file name of an entry without its folder.
// src: GUESS (confidence: low) [0x007fdc50]
const char* f_007fdc50(const F007fdc50Arg* arg);
// The parts below.
// src: GUESS (confidence: low) [0x007fd4b0]
int GetValue_00897420(const State_00897420* state);
// Go through the parts.
// src: GUESS (confidence: low) [0x0080e500]
void ClearFlag_008a8450();
// src: GUESS (confidence: low) [0x0080e510]
void IncCounter_008a8460();
// src: GUESS (confidence: low) [0x0080e530]
char* GetCurrentData_008a8480(Frames_008a8480* frames);

// src: GUESS (confidence: low)
class Loader_008607a0
{
public:
    virtual void v0();
    virtual void v1();
    // src: GUESS (confidence: low)
    virtual void ReleaseFirstKind(const char* szName);
    virtual void v3();
    // src: GUESS (confidence: low)
    virtual void ReleaseSecondKind(const char* szName);
    // src: GUESS (confidence: low) [0x008608b0]
    void Release(void* pModel, void* pPart);
};

void Loader_008607a0::Release(void* pModel, void* pPart)
{
    Entry_007fd4e0* pEntry = 0;
    int iCount = reinterpret_cast<int>(GetField_008975a0(static_cast<void**>(pPart)));
    for (int i = 0; i < iCount; ++i)
    {
        pEntry = 0;
        GetEntry_007fd4e0(static_cast<Owner_007fd4e0*>(pPart), i, &pEntry);
        if (pEntry != 0 && GetField_00897c40(reinterpret_cast<void**>(pEntry)) != 0)
        {
            int iKind = Deref_00897ba0(reinterpret_cast<int*>(pEntry));
            const char* szName = f_007fdc50(reinterpret_cast<const F007fdc50Arg*>(pEntry));
            if (iKind == 1)
            {
                ReleaseFirstKind(szName);
                SetField_00897c50(reinterpret_cast<void**>(pEntry), 0);
            }
            else if (iKind == 2)
            {
                ReleaseSecondKind(szName);
                SetField_00897c50(reinterpret_cast<void**>(pEntry), 0);
            }
        }
    }
    Frames_008a8480* pParts =
        reinterpret_cast<Frames_008a8480*>(GetValue_00897420(static_cast<const State_00897420*>(pPart)));
    if (pParts != 0)
    {
        ClearFlag_008a8450();
        for (void* pChild = GetCurrentData_008a8480(pParts); pChild != 0; pChild = GetCurrentData_008a8480(pParts))
        {
            Release(pModel, pChild);
            IncCounter_008a8460();
        }
    }
}
