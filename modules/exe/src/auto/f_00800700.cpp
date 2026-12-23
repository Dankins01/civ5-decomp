// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Walks the frames of a node and hands each one that has data and no byte flag to
// HandleFrame_00800790. The helpers it calls are tiny accessors shared with other code, so their
// argument and return types are cast between int and pointers here.

// src: GUESS (confidence: low)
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
// src: GUESS (confidence: low) [0x00800790]
void HandleFrame_00800790(int iNode, char* pBlock, int iArg);

// c5d-review: without optimisation the compiler places locals by their names; these names put
// each value in the original's stack slot.
// src: GUESS (confidence: low) [0x00800700]
void ForEachFrame_00800700(Node_00897f70* pNode, int iArg)
{
    int iFirst = AddOffset_00897f70(pNode);
    int iCur = ReturnArg_00897fd0(iFirst);
    while (iCur != 0)
    {
        char* pBlock = GetPtr_00897fe0((char*)iCur);
        int iFlag = GetByteField_00898000((const char*)iCur);
        if (iFlag == 0)
        {
            char* pFrame = pBlock;
            if (pFrame != 0)
                HandleFrame_00800790((int)pNode, pFrame, iArg);
        }
        iCur = (int)GetEmbeddedData_00897f90((Object_00897f90*)iCur);
    }
}
