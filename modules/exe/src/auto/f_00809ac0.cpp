// c5d-cflags: -/O2 -/Ob1 +/Od
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;

// Sums the sizes of the free blocks in the heap.
// src: GUESS (confidence: low) [0x00809ac0]
int FreeHeapBytes_00809ac0()
{
    int* it = 0;
    int s = 0;
    int sum = 0;
    it = g_2c72cbc;
    s = *it & 0x7fffffff;
    while ((((*it & 0x7fffffff) >> 30) == 1) == 0) {
        if (((*it >> 31) == 0) != 0)
            sum = sum + s;
        it = (int*)((char*)it + s + 4);
        s = *it & 0x7fffffff;
    }
    return sum;
}
