extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S { void *a; int cnt; };

extern char lbl_80479A20[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void MEMFreeToFrmHeap(void *, int);
extern struct S *mCurrentFx__Q44nw4r3snd6detail8AxfxImpl;
void fn_802727C0(void) {
    if (mCurrentFx__Q44nw4r3snd6detail8AxfxImpl == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479A20, 0x9e, lbl_80479A20 + 0x11);
    }
    if (mCurrentFx__Q44nw4r3snd6detail8AxfxImpl->cnt != 0) {
        mCurrentFx__Q44nw4r3snd6detail8AxfxImpl->cnt--;
    }
    if (mCurrentFx__Q44nw4r3snd6detail8AxfxImpl->cnt == 0) {
        MEMFreeToFrmHeap(mCurrentFx__Q44nw4r3snd6detail8AxfxImpl->a, 3);
    }
}

}
