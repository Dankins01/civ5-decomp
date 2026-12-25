// c5d-cflags: -/EHsc -/GL
// The files of the maps that the active mods have; gives back how many there are.
#include <vector>

namespace Database
{
class Results  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) Results(const char* szSql);  // src: EXE [0x0093912c]
    __declspec(dllimport) virtual ~Results();          // src: EXE [0x00939084]
    __declspec(dllimport) bool Step();                 // src: EXE [0x00939074]
    __declspec(dllimport) const char* GetText(int i);  // src: EXE [0x00939078]
    int m_ai04[15];                                    // src: GUESS (confidence: low)
};
class Connection  // src: EXE (import of CvGameDatabase)
{
public:
    // src: EXE [0x00939070]
    __declspec(dllimport) bool Execute(Results& kResults, const char* szSql, int iLength) const;
};
}
// src: GUESS (confidence: low)
struct E_004a6b10
{
    // src: GUESS (confidence: low)
    E_004a6b10(const E_004a6b10& kOther);
    // src: GUESS (confidence: low)
    ~E_004a6b10();
    int m_ai00[134];  // src: GUESS (confidence: low)
};
typedef std::vector<E_004a6b10> Vector_004a6b10;
// Defined in f_004a6b10.cpp.
// src: LIB [0x004a6b10]
template <> void Vector_004a6b10::push_back(const E_004a6b10&);
// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();
};
// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low)
    PathResource_004d6c60(const PathResource_004d6c60& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PathResource_004d6c60() { ((Host_006d7950*)this)->~Host_006d7950(); }
    int m_ai00[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xaf8];
    Database::Connection m_kModsDatabase;  // +0xaf8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x007b4200]
int __stdcall GetModMaps_007b4200(Vector_004a6b10& kPaths)
{
    int iCount = 0;
    Database::Results kResults(0);
    const Database::Connection& kDatabase = g_pEngineOwner_0076c1c0->m_kModsDatabase;
    if (kDatabase.Execute(kResults, "SELECT ModFiles.EvaluatedPath FROM ModEntryPoints inner join Mods on ModEntryPoints.ModID = Mods.ModID and ModEntryPoints.Version = Mods.Version inner join ModFiles on ModEntryPoints.ModID = ModFiles.ModID and ModEntryPoints.Version = ModFiles.Version and ModEntryPoints.File = ModFiles.Path WHERE ModEntryPoints.Type='Map' and Mods.Activated = 1", -1))
    {
        while (kResults.Step())
        {
            const PathResource_004d6c60& kPath = MakePath_004d6df0(kResults.GetText(0));
            kPaths.push_back((const E_004a6b10&)kPath);
            ++iCount;
        }
    }
    return iCount;
}
