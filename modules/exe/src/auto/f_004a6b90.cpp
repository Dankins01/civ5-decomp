// c5d-cflags: -/EHsc -/GL
#include <string.h>
// src: GUESS (confidence: low)
class Path_004a6b90 {
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004a6b90();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetText();
private:
    int m_ai0[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6570]
Path_004a6b90 MakePath_004a6b90(int iFile);
// src: GUESS (confidence: low)
class Owner_004a6b90 {
public:
    // src: GUESS (confidence: low) [0x004a6b10]
    void Open(Path_004a6b90* pkPath);
};

// src: GUESS (confidence: low) [0x004a6b90]
void OpenFile_004a6b90(Owner_004a6b90* pkOwner, int iFile)
{
    Path_004a6b90 kPath = MakePath_004a6b90(iFile);
    if (wcslen(kPath.GetText()) != 0)
        pkOwner->Open(&kPath);
}
