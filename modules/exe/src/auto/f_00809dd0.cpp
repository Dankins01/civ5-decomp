// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)

// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int p);

// Frees the block a handle holds and clears the handle.
// src: GUESS (confidence: low) [0x00809dd0]
void FreeBlockAt_00809dd0(unsigned int* pHandle)
{
    FreeBlock_008098c0(*pHandle);
    *pHandle = 0;
}
