// c5d-cflags: +/Oy-   (this area of the exe keeps frame pointers)
// The LZMA SDK's Windows file streams (7zFile.c): reads in chunks of at most 4 MB, seeks with
// a 64-bit position, and the two stream callbacks that wrap them.
#include <windows.h>

// src: LIB (LZMA SDK)
typedef __int64 Int64;

// src: LIB (LZMA SDK)
enum ESzSeek { SZ_SEEK_SET = 0, SZ_SEEK_CUR = 1, SZ_SEEK_END = 2 };

// src: LIB (LZMA SDK)
enum { SZ_OK = 0, SZ_ERROR_READ = 8 };

// src: LIB (LZMA SDK)
struct CSzFile {
    HANDLE handle;
};

// A file input stream: its Read and Seek callbacks, then the file.
// src: LIB (LZMA SDK)
struct CFileInStream {
    void* pfnRead;
    void* pfnSeek;
    CSzFile file;
};

extern "C" {

// src: LIB (LZMA SDK) [0x0041b1e0]
int File_Read(CSzFile* p, void* data, size_t* size) {
    size_t originalSize = *size;
    if (originalSize == 0)
        return 0;
    *size = 0;
    do {
        DWORD curSize = (originalSize > (1 << 22)) ? (1 << 22) : (DWORD)originalSize;
        DWORD processed = 0;
        BOOL res = ReadFile(p->handle, data, curSize, &processed, NULL);
        *size += processed;
        data = (char*)data + processed;
        originalSize -= processed;
        if (!res)
            return GetLastError();
        if (processed == 0)
            break;
    } while (originalSize > 0);
    return 0;
}

// src: LIB (LZMA SDK) [0x0041b260]
int File_Seek(CSzFile* p, Int64* pos, ESzSeek origin) {
    LARGE_INTEGER value;
    DWORD moveMethod;
    value.LowPart = (DWORD)*pos;
    value.HighPart = (LONG)(*pos >> 32);
    switch (origin) {
    case SZ_SEEK_SET: moveMethod = FILE_BEGIN; break;
    case SZ_SEEK_CUR: moveMethod = FILE_CURRENT; break;
    case SZ_SEEK_END: moveMethod = FILE_END; break;
    default: return ERROR_INVALID_PARAMETER;
    }
    value.LowPart = SetFilePointer(p->handle, value.LowPart, &value.HighPart, moveMethod);
    if (value.LowPart == 0xFFFFFFFF) {
        int res = GetLastError();
        if (res != NO_ERROR)
            return res;
    }
    *pos = ((Int64)value.HighPart << 32) | value.LowPart;
    return 0;
}

// src: LIB (LZMA SDK) [0x0041b2f0]
int FileInStream_Read(void* pp, void* buf, size_t* size) {
    CFileInStream* p = (CFileInStream*)pp;
    return (File_Read(&p->file, buf, size) == 0) ? SZ_OK : SZ_ERROR_READ;
}

// src: LIB (LZMA SDK) [0x0041b320]
int FileInStream_Seek(void* pp, Int64* pos, ESzSeek origin) {
    CFileInStream* p = (CFileInStream*)pp;
    return File_Seek(&p->file, pos, origin);
}

}
