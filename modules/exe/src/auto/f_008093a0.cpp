// c5d-cflags: -/O2 -/Ob1 +/Od
// Finds the embedded data with a name along a chain of data blocks, starting with the block a node
// points to; null when there is none. This part of the exe was compiled without optimization.
#include <string.h>

// src: GUESS (confidence: low)
struct Node_00897f70;
// src: GUESS (confidence: low)
struct Object_00897f90;

// src: GUESS (confidence: low) [0x007fe000]
int AddOffset_00897f70(const Node_00897f70* n);
// src: GUESS (confidence: low) [0x007fe060]
int ReturnArg_00897fd0(int value);
// src: GUESS (confidence: low) [0x007fe070]
char* GetPtr_00897fe0(char* base);
// src: GUESS (confidence: low) [0x007fe090]
int GetByteField_00898000(const char* base);
// src: GUESS (confidence: low) [0x007fe0b0]
int ReturnArg_00898020(int value);
// src: GUESS (confidence: low) [0x007fe020]
char* GetEmbeddedData_00897f90(Object_00897f90* object);

// src: GUESS (confidence: low) [0x008093a0]
char* FindData_008093a0(const Node_00897f70* pNode, const char* szName)
{
    int iFirst = AddOffset_00897f70(pNode);
    char* pBlock = (char*)ReturnArg_00897fd0(iFirst);
    while (pBlock != 0)
    {
        char* pData = GetPtr_00897fe0(pBlock);
        int iKind = GetByteField_00898000(pBlock);
        if (iKind == 0)
        {
            char* pFound = pData;
            const char* szOther = (const char*)ReturnArg_00898020((int)pBlock);
            int iCmp = strcmp(szName, szOther);
            if (pFound != 0 && iCmp == 0)
                return pFound;
        }
        pBlock = GetEmbeddedData_00897f90((Object_00897f90*)pBlock);
    }
    return 0;
}
