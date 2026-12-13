// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x008fa050]
void CopyBytes_008fa050(void* dst, const void* src, unsigned int count)
{
    char* d;
    const char* s;
    s = (const char*)src;
    d = (char*)dst;
    while (count)
    {
        *d = *s;
        d++;
        s++;
        count--;
    }
}
