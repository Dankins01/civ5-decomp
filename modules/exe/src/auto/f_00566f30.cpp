#include <string.h>
// src: GUESS (confidence: low)
struct File_00566f30 {
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00852880]
bool HasCameraInfo_00566f30(const File_00566f30* pkFile);
// src: GUESS (confidence: low)
class Model_00566f30 {
public:
    int GetPriority(const File_00566f30* pkFile);
private:
    int m_ai00[1270];  // src: GUESS (confidence: low)
    const char** m_ppcNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00566f30]
int Model_00566f30::GetPriority(const File_00566f30* pkFile)
{
    if (!HasCameraInfo_00566f30(pkFile))
    {
        if (m_ppcNames)
        {
            int i = 0;
            const char* szName = m_ppcNames[0];
            while (szName)
            {
                if (strcmp(pkFile->m_szName, szName) == 0)
                    return i;
                ++i;
                szName = m_ppcNames[i];
            }
        }
        return 0x40;
    }
    return 0;
}
