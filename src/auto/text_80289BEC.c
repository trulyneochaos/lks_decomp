// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027E624(char *a, int b);
void StopAllSound__Q34nw4r3snd10SoundActorFi(char *p, int x)
{
    char *q = p + 8;
    int i = 0;
    do {
        fn_8027E624(q, x);
        i++;
        q += 0x10;
    } while (i < 4);
}
