// src: GUESS (confidence: low)
typedef void (*Handler_00849540)();

// src: GUESS (confidence: low) [0x00849070]
void Handler_00849070();
// src: GUESS (confidence: low) [0x00849090]
void Handler_00849090();
// src: GUESS (confidence: low) [0x00849110]
void Handler_00849110();
// src: GUESS (confidence: low) [0x00849350]
void Handler_00849350();
// src: GUESS (confidence: low) [0x00849190]
void Handler_00849190();
// src: GUESS (confidence: low) [0x008493b0]
void Handler_008493b0();
// src: GUESS (confidence: low) [0x00849420]
void Handler_00849420();
// src: GUESS (confidence: low) [0x008494a0]
void Handler_008494a0();

// src: GUESS (confidence: low) [0x00849540]
Handler_00849540 GetHandler_00849540(int type)
{
    switch (type)
    {
    case 0: return Handler_00849070;
    case 1: return Handler_00849090;
    case 2: return Handler_00849110;
    case 3: return Handler_00849350;
    case 4: return Handler_00849190;
    case 5: return Handler_008493b0;
    case 6: return Handler_00849420;
    case 7: return Handler_008494a0;
    }
    return 0;
}
