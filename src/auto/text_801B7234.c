// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void StopAllSound__Q34nw4r3snd10SoundActorFi(void* p);
int fn_801B7234(void)
{
    return 0x0;
}

void fn_801B723C(void* self) {
    void* p = *(void**)((char*)self + 4);
    if (p != 0) {
        StopAllSound__Q34nw4r3snd10SoundActorFi(p);
    }
}
