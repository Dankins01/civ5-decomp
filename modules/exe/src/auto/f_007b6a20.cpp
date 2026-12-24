// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads one of a mod's files from its archive into the database as XML.

namespace Database
{
class Connection;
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
struct Archive_007b6a20
{
    char m_ac000[0x13c];
    Slots_0040fee0 m_kSlots;  // +0x13c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_007b6a20
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int Read(Archive_007b6a20* pArchive, int iMod, int iFile, const wchar_t* szFile, char** ppData,
                     unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x007b6a20]
    bool Load(Archive_007b6a20* pArchive, int iMod, int iFile, const wchar_t* szFile);
private:
    Database::Connection* m_pConnection;  // src: GUESS (confidence: low)
};
bool Loader_007b6a20::Load(Archive_007b6a20* pArchive, int iMod, int iFile, const wchar_t* szFile)
{
    char* pData = 0;
    unsigned int uiSize = 0;
    int iSlot = Read(pArchive, iMod, iFile, szFile, &pData, &uiSize);
    if (iSlot < 0)
        return false;
    Database::XMLSerializer kSerializer(*m_pConnection);
    bool bLoaded = kSerializer.LoadFromMemory(szFile, pData, uiSize);
    pArchive->m_kSlots.FreeSlot(iSlot);
    return bLoaded;
}
