// The directory part of a char buffer: everything before the file name, without the
// separator unless it follows a drive (`C:\`). Null and 0 when the buffer is only a file name.

// src: GUESS (confidence: medium) [0x004d6730]
const char* FindFileName_004d6730(const char* text, unsigned int length, unsigned int* outLength);

// src: GUESS (confidence: medium) [0x004d68b0]
const char* FindDirectory_004d68b0(const char* text, unsigned int length, unsigned int* outLength)
{
    *outLength = length;
    if (text != 0 && length != 0)
    {
        unsigned int nameLength = 0;
        if (FindFileName_004d6730(text, length, &nameLength) != 0 && nameLength != 0)
        {
            if (length == nameLength)
            {
                text = 0;
                *outLength = 0;
            }
            else if (text[length - nameLength - 1] == ':')
                *outLength = length - nameLength;
            else
                *outLength = length - nameLength - 1;
        }
    }
    return text;
}
