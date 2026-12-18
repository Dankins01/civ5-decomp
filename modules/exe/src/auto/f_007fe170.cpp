// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)

// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int p);

// Frees the block a handle holds (if any) and clears the handle; a null handle is allowed.
// src: GUESS (confidence: low) [0x007fe170]
void FreeHandle_007fe170(unsigned int* pHandle)
{
    if (pHandle != 0)
    {
        FreeBlock_008098c0(*pHandle);
        *pHandle = 0;
    }
}
