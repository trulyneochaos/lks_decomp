// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007F630(void *);
void fn_80116988(unsigned char *actor)
{
    void *object = *(void **)(actor + 0x540);
    if (object != 0) {
        fn_8007F630(object);
    }
    actor[0x733] = 1;
}
