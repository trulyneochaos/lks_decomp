// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void DetachSound__Q34nw4r3snd15StrmSoundHandleFv(int *p);
int *__dt__Q34nw4r3snd15StrmSoundHandleFv(int *p, int f) {
    if (p != 0) {
        DetachSound__Q34nw4r3snd15StrmSoundHandleFv(p);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
