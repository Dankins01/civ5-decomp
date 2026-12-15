// c5d-cflags: -/EHsc -/GL
#include <string.h>

namespace Database
{
    // src: SDK
    class Results
    {
    public:
        // src: SDK
        __declspec(dllimport) Results(const char* szColumns = 0);
        // src: SDK
        __declspec(dllimport) virtual ~Results();
        // src: SDK
        __declspec(dllimport) bool Step();
        // src: SDK
        __declspec(dllimport) const char* GetText(int iColumn);

    private:
        int m_data[0xf];
    };

    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szCommand, int lenCommand = -1) const;
    };
}

// src: EXE [0x009ab000]
extern "C" char aSelectModIdFromMods_009ab000[];
// src: EXE [0x009ac2f0]
extern "C" char aModId_009ac2f0[];
// src: EXE [0x009ac31c]
extern "C" char aModId_009ac31c[];
// src: EXE [0x009ac348]
extern "C" char aModId_009ac348[];
// src: EXE [0x009ac374]
extern "C" char aModId_009ac374[];
// src: EXE [0x009ac3a0]
extern "C" char aModId_009ac3a0[];
// src: EXE [0x009ac3cc]
extern "C" char aModId_009ac3cc[];
// src: EXE [0x009ac3f8]
extern "C" char aModId_009ac3f8[];
// src: EXE [0x009ac424]
extern "C" char aModId_009ac424[];
// src: EXE [0x009ac450]
extern "C" char aModId_009ac450[];
// src: EXE [0x009ac47c]
extern "C" char aModId_009ac47c[];
// src: EXE [0x009ac4a8]
extern "C" char aModId_009ac4a8[];
// src: EXE [0x009ac4d4]
extern "C" char aModId_009ac4d4[];
// src: EXE [0x009ac500]
extern "C" char aModId_009ac500[];

// src: GUESS (confidence: low)
class ModList_007af6c0
{
public:
    // Sets m_bOnlyKnownModsActive when every activated mod is one of a fixed list of mod IDs.
    // src: GUESS (confidence: low) [0x007af6c0]
    void UpdateOnlyKnownModsActive();

    char m_pad000[0x3c];
    // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;   // +0x3c
    char m_pad03d[0x460 - 0x3d];
    // src: GUESS (confidence: low)
    bool m_bOnlyKnownModsActive;        // +0x460
};

void ModList_007af6c0::UpdateOnlyKnownModsActive()
{
    m_bOnlyKnownModsActive = false;
    const char* aszModIds[] =
    {
        aModId_009ac2f0,
        aModId_009ac31c,
        aModId_009ac348,
        aModId_009ac374,
        aModId_009ac3a0,
        aModId_009ac3cc,
        aModId_009ac3f8,
        aModId_009ac424,
        aModId_009ac450,
        aModId_009ac47c,
        aModId_009ac4a8,
        aModId_009ac4d4,
        aModId_009ac500,
        0
    };
    Database::Results kResults;
    if (m_kDatabase.Execute(kResults, aSelectModIdFromMods_009ab000))
    {
        while (kResults.Step())
        {
            const char* szModId = kResults.GetText(0);
            bool bFound = false;
            for (int i = 0; aszModIds[i] != 0; ++i)
            {
                if (_strnicmp(szModId, aszModIds[i], strlen(aszModIds[i])) == 0)
                {
                    bFound = true;
                    break;
                }
            }
            if (!bFound)
                return;
        }
        m_bOnlyKnownModsActive = true;
    }
}
