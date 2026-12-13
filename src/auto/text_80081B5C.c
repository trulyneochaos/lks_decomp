// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int IsAvailable__Q34nw4r3snd18SoundArchivePlayerCFv(void*);
void fn_8028D824(void*);
void fn_80081B5C(char* p) {
    int v;
    if (*(int*)(p + 4) == 0) {
        v = 0;
    } else {
        v = IsAvailable__Q34nw4r3snd18SoundArchivePlayerCFv(p + 8) != 0;
    }
    if (v != 0) fn_8028D824(p + 8);
}
