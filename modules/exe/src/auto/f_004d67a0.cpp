// The file-name part of a char buffer without its extension: FindFileName, then cut at the
// extension FindExtension finds.

// src: GUESS (confidence: medium) [0x004d6730]
const char* FindFileName_004d6730(const char* text, unsigned int length, unsigned int* outLength);
// src: GUESS (confidence: medium) [0x004d66f0]
const char* FindExtension_004d66f0(const char* text, unsigned int length, unsigned int* outLength);

// src: GUESS (confidence: medium) [0x004d67a0]
const char* FindBaseName_004d67a0(const char* text, unsigned int length, unsigned int* outLength)
{
    const char* name = FindFileName_004d6730(text, length, outLength);
    if (name != 0 && *outLength != 0)
    {
        unsigned int extLength;
        const char* ext = FindExtension_004d66f0(name, *outLength, &extLength);
        if (ext != 0)
            *outLength = ext - name;
    }
    return name;
}
