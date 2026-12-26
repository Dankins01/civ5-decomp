// c5d-cflags: -/EHsc -/GL
// Saves the layers to a file.
class FDataStream;
// src: GUESS (confidence: low)
class Reader_00484fa0
{
public:
    // src: GUESS (confidence: low) [0x00484fa0]
    virtual ~Reader_00484fa0();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00484cb0 : public Reader_00484fa0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    File_00484cb0();
    // src: GUESS (confidence: low) [0x00484cb0]
    bool Open(int iName, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low) [0x00484dd0]
    bool Close();
};
// src: GUESS (confidence: low)
class RleLayers_00515530
{
public:
    // src: GUESS (confidence: low) [0x00515530]
    void Save(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x005162d0]
    void SaveTo(const wchar_t* wszPath) const;
};

void RleLayers_00515530::SaveTo(const wchar_t* wszPath) const
{
    File_00484cb0 kFile;
    if (!kFile.Open((int)wszPath, 2, 0, 0))
        return;
    Save((FDataStream&)kFile);
    kFile.Close();
}
