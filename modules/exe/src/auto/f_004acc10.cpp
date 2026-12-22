// src: GUESS (confidence: low)
class Path_004acc10 {
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    Path_004acc10& Assign(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
};
// src: GUESS (confidence: low)
class Folders_004acc10 {
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetPath(int iFolder);
};
// src: GUESS (confidence: low)
struct Global_004acc10 {
    int m_ai0[12];  // src: GUESS (confidence: low)
    Folders_004acc10 m_kFolders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_004acc10* g_pkGlobal_004acc10;

// The file that keeps the hall of fame.
// src: GUESS (confidence: low) [0x004acc10]
void GetHallOfFamePath_004acc10(Path_004acc10& kOut)
{
    Folders_004acc10& kFolders = g_pkGlobal_004acc10->m_kFolders;
    kOut.Assign(kFolders.GetPath(24));
    kOut.Append(L"HallOfFameDatabase.db");
}
