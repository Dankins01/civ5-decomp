#include <string.h>
#include "Unk_008ed270.h"

int Unk_008ed270::FindIndex(const char* pszName)
{
    if (pszName)
    {
        unsigned int count = m_items.size();
        for (unsigned int i = 0; i < count; ++i)
        {
            if (strcmp(*(const char**)m_items[i], pszName) == 0)
                return i;
        }
    }
    return -1;
}
