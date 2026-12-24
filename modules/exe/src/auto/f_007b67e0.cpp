// c5d-cflags: -/EHsc -/GL +/GS-
// Opens a saved game, reads its header and takes the settings over from it.
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(int iFile, int iMode, int iA, int iB);
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    int GetText();
};
// src: GUESS (confidence: low)
class SaveHeader_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Reader_0079aaf0& kStream);
    int m_ai00[0x21];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x007b67e0]
    bool Load(Path_0079aaf0& kPath);
    // src: GUESS (confidence: low) [0x007b58f0]
    bool Apply_007b58f0(SaveHeader_007b67e0& kHeader);
};

bool Settings_007b67e0::Load(Path_0079aaf0& kPath)
{
    bool bLoaded = false;
    Reader_0079aaf0 kStream;
    if (kStream.Open(kPath.GetText(), 1, 0, 0))
    {
        SaveHeader_007b67e0 kHeader;
        if (kHeader.Read(kStream))
            bLoaded = Apply_007b58f0(kHeader);
    }
    return bLoaded;
}
