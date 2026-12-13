// c5d-cflags: -/O2 -/Ob1 +/Od
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;

// Returns the size of the largest free block in the heap.
// src: GUESS (confidence: low) [0x00809a30]
int LargestFreeBlock_00809a30()
{
    int* cur = 0;
    int a2 = 0;
    int largest = 0;
    cur = g_2c72cbc;
    a2 = *cur & 0x7fffffff;
    while ((((*cur & 0x7fffffff) >> 30) == 1) == 0) {
        if (((*cur >> 31) == 0) != 0 && a2 > largest)
            largest = a2;
        cur = (int*)((char*)cur + a2 + 4);
        a2 = *cur & 0x7fffffff;
    }
    return largest;
}
