// c5d-cflags: +/Od
// The block size a pool of this many items needs: each item is rounded up to the pool alignment
// and gets a 16-byte header, the items' total is rounded up to 128 bytes, and a 16-byte slot per
// item plus a 32-byte header come on top.

// The pool alignment.
// src: GUESS (confidence: low) [0x00809620]
int GetGlobal_008a3590();

// src: GUESS (confidence: low) [0x00809b50]
int PoolBlockSize_00809b50(int iCount, int iItemSize)
{
    // c5d-review: without optimisation the compiler places locals by their names, so these short
    // names are the ones that put each value in the original's stack slot.
    int iC = 0;  // the items' total size
    int iB = 0;  // the whole block size
    int iA = GetGlobal_008a3590();  // the pool alignment
    int iD = iItemSize % iA;        // how far the item size is past an aligned size
    if (iD != 0)
        iItemSize = iA - iD + iItemSize;
    iC = (iItemSize + 0x10) * iCount;
    iC = (iC + 0x7f) & ~0x7f;
    iB = iCount * 16 + iC + 0x20;
    return iB;
}
