// c5d-cflags: +/Oy-
// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiSize, int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x00406540]
void Throw_004094e0(int iError);

// src: GUESS (confidence: low) [0x004094e0]
void* __stdcall AllocateOrThrow_004094e0(unsigned int uiSize)
{
    void* pBlock = Allocate_004094e0(uiSize, 1, 0);
    if (!pBlock)
        Throw_004094e0(1);
    return pBlock;
}
