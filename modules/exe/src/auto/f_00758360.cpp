// Constructor of the file system object: the named base of f_006e4270.cpp, built with the name
// "FileSystem".

// src: GUESS (confidence: low) [0x00758380]
class Owner_00758380
{
public:
    // src: GUESS (confidence: low) [0x006e4270]
    Owner_00758380(const char* pszName);
    // src: GUESS (confidence: low) [0x00758380]
    virtual ~Owner_00758380();

    // src: GUESS (confidence: low)
    char* m_pszName;  // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiNameHash;  // +0x08
};

// src: GUESS (confidence: low)
class FileSystem_00758360 : public Owner_00758380
{
public:
    // src: GUESS (confidence: low) [0x00758360]
    FileSystem_00758360();
    // src: GUESS (confidence: low)
    virtual ~FileSystem_00758360();
};

FileSystem_00758360::FileSystem_00758360() : Owner_00758380("FileSystem")
{
}
