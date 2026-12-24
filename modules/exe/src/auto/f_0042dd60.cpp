// c5d-cflags: +/GS-
// Writes a character as two hexadecimal digits.
// src: GUESS (confidence: low) [0x0042dd60]
void EncodeHex_0042dd60(char c, char* pOut)
{
    char acDigits[16] = { '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f' };
    pOut[0] = acDigits[(unsigned char)c >> 4];
    pOut[1] = acDigits[c & 0xf];
}
