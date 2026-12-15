// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802748A0(int);
typedef void (*cb_t)(void *, int, int);
void StopFinished__Q44nw4r3snd6detail5VoiceFv(unsigned char *self)
{
    int ok;

    if (self[0x9c] != 0 && self[0x9e] != 0) {
        ok = 0;
        if (*(int *)(self + 0xc) != 0 && fn_802748A0(*(int *)(self + 0xc)) != 0) {
            ok = 1;
        }
        if (ok) {
            cb_t cb = *(cb_t *)(self + 0x94);
            if (cb != 0) {
                cb(self, 0, *(int *)(self + 0x98));
            }
            self[0x9e] = 0;
            self[0x9d] = 0;
        }
    }
}
