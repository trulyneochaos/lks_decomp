// nw4r/snd/text_8028633C.cpp: native C++.

extern "C" void DetachSound__Q34nw4r3snd14SeqSoundHandleFv(int* p) {
    int r = *p;
    if (r != 0 && *(int**)(r + 0x280) == p) {
        *(int*)(r + 0x280) = 0;
    }
    if (*p != 0) {
        *p = 0;
    }
}
