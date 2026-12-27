// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void DetachSound__Q34nw4r3snd15WaveSoundHandleFv(int* p) {
    int o = *p;
    if (o != 0 && *(int**)(o + 0x234) == p) {
        *(int*)(o + 0x234) = 0;
    }
    if (*p != 0) {
        *p = 0;
    }
}
} // extern "C"
