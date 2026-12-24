// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// std::deque's constructor for characters: an empty queue.
#include <string>
#include <deque>

// src: LIB [0x00684280]
template std::deque<wchar_t>::deque();
