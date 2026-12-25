// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads one of a mod's files into the database of the user's data as XML.

namespace Database
{
class Connection  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) Connection();   // src: EXE [0x0093908c]
    __declspec(dllimport) ~Connection();  // src: EXE [0x00939110]

    char m_ac00[0x7c];
};
class XMLSerializer  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) XMLSerializer(Connection& kConnection);  // src: EXE [0x00939088]
    __declspec(dllimport) ~XMLSerializer();                        // src: EXE [0x00939094]
    // src: EXE [0x009390ac]
    __declspec(dllimport) bool LoadFromMemory(const wchar_t* szName, char* pData, unsigned int uiSize);
    char m_ac000[0x338];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
class Slots_0040fee0
{
public:
    // src: GUESS (confidence: low) [0x0040fee0]
    void FreeSlot(int iSlot);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    // src: GUESS (confidence: low) [0x00408170]
    bool OpenUserData(const char* szId, int iVersion, Database::Connection& kConnection, bool bCreate);

    char m_ac000[0x13c];
    Slots_0040fee0 m_kSlots;  // +0x13c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_007b6d00
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int Read(ModsDatabase_00408170* pMods, const char* szId, int iVersion, const wchar_t* szFile, char** ppData,
                     unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x007b6d00]
    bool Load(ModsDatabase_00408170* pMods, const char* szId, int iVersion, const wchar_t* szFile);
};
bool Loader_007b6d00::Load(ModsDatabase_00408170* pMods, const char* szId, int iVersion, const wchar_t* szFile)
{
    char* pData = 0;
    unsigned int uiSize = 0;
    int iSlot = Read(pMods, szId, iVersion, szFile, &pData, &uiSize);
    if (iSlot < 0)
        return false;
    Database::Connection kConnection;
    bool bLoaded = pMods->OpenUserData(szId, iVersion, kConnection, false);
    if (bLoaded)
    {
        Database::XMLSerializer kSerializer(kConnection);
        bLoaded = kSerializer.LoadFromMemory(szFile, pData, uiSize);
    }
    pMods->m_kSlots.FreeSlot(iSlot);
    return bLoaded;
}
