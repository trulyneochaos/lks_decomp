// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void DetachSound__Q34nw4r3snd15StrmSoundHandleFv(int *p)
{
    int a = *p;
    if (a != 0 && *(int **)(a + 0xe34) == p) {
        *(int *)(a + 0xe34) = 0;
    }
    if (*p != 0) {
        *p = 0;
    }
}
} // extern "C"
