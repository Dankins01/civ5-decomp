// src: GUESS (confidence: low) [0x0082ef30]
int GetMessageClass_0082ef30(unsigned int msg)
{
    int result = 0;
    switch (msg)
    {
    case 0x2:
    case 0xa:
    case 0xb:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x4a:
    case 0x4d:
    case 0x57:
    case 0x102:
    case 0x10a:
    case 0x10b:
    case 0x116:
        result = 4;
        break;
    case 0x47:
    case 0x101:
    case 0x109:
    case 0x10d:
    case 0x117:
    case 0x118:
        result = 3;
        break;
    case 0x10:
    case 0x22:
    case 0x10e:
    case 0x110:
        result = 2;
        break;
    case 0x28:
    case 0x29:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x3d:
    case 0x3e:
    case 0x41:
    case 0x10f:
    case 0x111:
        result = 1;
        break;
    }
    return result;
}
