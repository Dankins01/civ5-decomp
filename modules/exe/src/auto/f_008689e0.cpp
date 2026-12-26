// c5d-cflags: -/EHsc +/GS-
// Loads every texture again whose file has changed since.
#include <map>
// src: GUESS (confidence: low)
struct FileTime_00462920
{
    FileTime_00462920() {}
    // src: GUESS (confidence: low)
    unsigned int m_uiLow;
    // src: GUESS (confidence: low)
    unsigned int m_uiHigh;
};
// src: GUESS (confidence: low) [0x0093938c]
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const FileTime_00462920* pkFirst,
                                                                const FileTime_00462920* pkSecond);
// src: GUESS (confidence: low) [0x00462920]
FileTime_00462920 GetWriteTime_00462920(const char* szFile);
// src: GUESS (confidence: low)
class Texture_008694d0
{
public:
    // src: GUESS (confidence: low) [0x008694d0]
    void Use(int iFile);
};
// src: GUESS (confidence: low)
struct File_008689e0
{
    // src: GUESS (confidence: low)
    FileTime_00462920 m_kTime;
    // src: GUESS (confidence: low)
    Texture_008694d0* m_pkTexture;
};
// src: GUESS (confidence: low)
class Textures_008689e0
{
public:
    // src: GUESS (confidence: low) [0x008689e0]
    void CheckFiles();

    // src: GUESS (confidence: low)
    char m_ac00[8];
    // src: GUESS (confidence: low)
    std::map<const char*, File_008689e0> m_kFiles;
};

// src: GUESS (confidence: low) [0x008689e0]
void Textures_008689e0::CheckFiles()
{
    for (std::map<const char*, File_008689e0>::iterator it = m_kFiles.begin(); it != m_kFiles.end(); ++it)
    {
        FileTime_00462920 kTime = GetWriteTime_00462920(it->first);
        if (CompareFileTime(&kTime, &it->second.m_kTime) == 1)
            it->second.m_pkTexture->Use((int)it->first);
    }
}
