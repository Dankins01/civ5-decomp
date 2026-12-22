// src: GUESS (confidence: low)
struct Table_00852900 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f4d0]
int FindBlock_00852900(const Table_00852900* pkTable, int iAddress);

// The number of the block in the top byte and the place inside it in the rest.
// src: GUESS (confidence: low) [0x00852900]
int Pack_00852900(const Table_00852900* pkTable, int iAddress)
{
    if (iAddress)
    {
        int iBlock = FindBlock_00852900(pkTable, iAddress);
        return (iAddress - pkTable->m_piFirst[iBlock]) | (iBlock << 24);
    }
    return 0;
}
