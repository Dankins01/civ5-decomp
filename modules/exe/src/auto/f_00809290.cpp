// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Walks the parts of a node. For each part that has data, no byte flag and at least one entry, looks the first entry's
// name up from the node, marks what it finds and stores it in the entry. The helpers it calls are tiny accessors shared
// with other code, so their argument and return types are cast between int and pointers here.
struct Node_00897f70;
// src: GUESS (confidence: low)
struct Object_00897f90;

// src: GUESS (confidence: low) [0x007fe000]
int AddOffset_00897f70(const Node_00897f70* pNode);
// src: GUESS (confidence: low) [0x007fe060]
int ReturnArg_00897fd0(int iValue);
// src: GUESS (confidence: low) [0x007fe070]
char* GetPtr_00897fe0(char* p);
// src: GUESS (confidence: low) [0x007fe090]
int GetByteField_00898000(const char* p);
// src: GUESS (confidence: low) [0x007fe020]
char* GetEmbeddedData_00897f90(Object_00897f90* pObject);
// src: GUESS (confidence: low)
struct Owner_007fd520;
// src: GUESS (confidence: low)
struct Entry_007fd520;
// src: GUESS (confidence: low)
struct F007fdc50Arg;
// src: GUESS (confidence: low) [0x007fd640]
void* GetField_008975b0(void** pp);
// src: GUESS (confidence: low) [0x007fd520]
int GetEntry_007fd520(Owner_007fd520* pOwner, int iIndex, Entry_007fd520** ppEntry);
// src: GUESS (confidence: low) [0x007fdc50]
const char* f_007fdc50(const F007fdc50Arg* p);
// src: GUESS (confidence: low) [0x008093a0]
char* FindData_008093a0(const Node_00897f70* pNode, const char* szName);
// src: GUESS (confidence: low) [0x007fdce0]
void SetField_00897c50(void** pp, void* pValue);

// c5d-review: without optimisation the compiler places locals by their names; these names put
// each value in the original's stack slot.
// src: GUESS (confidence: low) [0x00809290]
void BindParts_00809290(Node_00897f70* pNode)
{
    int iHead = AddOffset_00897f70(pNode);
    int iNode = ReturnArg_00897fd0(iHead);
    while (iNode != 0)
    {
        char* pPart = GetPtr_00897fe0((char*)iNode);
        int iFlag = GetByteField_00898000((const char*)iNode);
        if (iFlag == 0)
        {
            char* pObject = pPart;
            if (pObject != 0)
            {
                int iEntries = (int)GetField_008975b0((void**)pObject);
                if (iEntries > 0)
                {
                    char* pTarget = 0;
                    Entry_007fd520* pKey = 0;
                    GetEntry_007fd520((Owner_007fd520*)pObject, 0, &pKey);
                    pTarget = FindData_008093a0(pNode, f_007fdc50((const F007fdc50Arg*)pKey));
                    if (pTarget != 0)
                    {
                        *(int*)(pTarget + 0x68) |= 0x10000;
                        SetField_00897c50((void**)pKey, pTarget);
                    }
                    else
                    {
                        SetField_00897c50((void**)pKey, 0);
                    }
                }
            }
        }
        iNode = (int)GetEmbeddedData_00897f90((Object_00897f90*)iNode);
    }
}
