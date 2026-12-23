// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)
// Walks the chain of entries behind a loaded image: collects every plain entry with its data, and
// relocates and remembers the one of the other kind.

// src: GUESS (confidence: low)
struct Node_00897f70;
// src: GUESS (confidence: low)
struct Host_00898030;
// src: GUESS (confidence: low)
struct Object_00897f90;

// The first entry behind a header.
// src: GUESS (confidence: low) [0x007fe000]
int AddOffset_00897f70(const Node_00897f70* pNode);
// src: GUESS (confidence: low) [0x007fe060]
int ReturnArg_00897fd0(int iEntry);
// The data of an entry.
// src: GUESS (confidence: low) [0x007fe070]
char* GetPtr_00897fe0(char* pEntry);
// The kind of an entry.
// src: GUESS (confidence: low) [0x007fe090]
int GetByteField_00898000(const char* pEntry);
// src: GUESS (confidence: low) [0x007fe0b0]
int ReturnArg_00898020(int iEntry);
// The size of an entry's data.
// src: GUESS (confidence: low) [0x007fe0c0]
int GetSpan_00898030(const Host_00898030* pEntry);
// The entry after this one, or null.
// src: GUESS (confidence: low) [0x007fe020]
char* GetEmbeddedData_00897f90(Object_00897f90* pEntry);
// src: GUESS (confidence: low) [0x0080e4e0]
void Relocate_0080e4e0(unsigned int uiBlob);

// What was found in an image.
// src: GUESS (confidence: low)
struct Entries_00809490
{
    int m_iCount;
    char* m_apData[64];
    int m_aiNames[64];
    unsigned int m_uiBlob;
    const Node_00897f70* m_pImage;
};

// src: GUESS (confidence: low) [0x00809490]
int CollectEntries_00809490(Entries_00809490* pEntries)
{
    int iFirst;
    int iEntry;

    pEntries->m_iCount = 0;
    iFirst = AddOffset_00897f70(pEntries->m_pImage);
    iEntry = ReturnArg_00897fd0(iFirst);
    if (iEntry == 0)
        return -1;
    while (iEntry != 0)
    {
        char* pcData;
        int iDataSize;
        int iKind;

        pcData = GetPtr_00897fe0(reinterpret_cast<char*>(iEntry));
        iDataSize = GetSpan_00898030(reinterpret_cast<const Host_00898030*>(iEntry));
        iKind = GetByteField_00898000(reinterpret_cast<const char*>(iEntry));
        if (iKind == 0)
        {
            pEntries->m_aiNames[pEntries->m_iCount] = ReturnArg_00898020(iEntry);
            pEntries->m_apData[pEntries->m_iCount] = pcData;
            pEntries->m_iCount++;
        }
        else if (iKind == 1)
        {
            unsigned int uiBlob = reinterpret_cast<unsigned int>(pcData);
            if (uiBlob != 0 && iDataSize != 0)
            {
                Relocate_0080e4e0(uiBlob);
                pEntries->m_uiBlob = uiBlob;
            }
        }
        iEntry = reinterpret_cast<int>(GetEmbeddedData_00897f90(reinterpret_cast<Object_00897f90*>(iEntry)));
    }
    return 0;
}
