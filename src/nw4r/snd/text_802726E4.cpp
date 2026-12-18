extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479A20[];
extern unsigned char *mCurrentFx__Q44nw4r3snd6detail8AxfxImpl;
extern int mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl;
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
int MEMAllocFromFrmHeapEx(void *handle, int size, int align);
int fn_802726E4(int size)
{
    int handle;

    if (mCurrentFx__Q44nw4r3snd6detail8AxfxImpl == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479A20, 0x88, lbl_80479A20 + 0x11);
    }
    if (*(int *)mCurrentFx__Q44nw4r3snd6detail8AxfxImpl == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479A20, 0x89, lbl_80479A20 + 0x3c);
    }
    handle = MEMAllocFromFrmHeapEx(*(void **)mCurrentFx__Q44nw4r3snd6detail8AxfxImpl, size, 4);
    if (handle == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479A20, 0x8b, lbl_80479A20 + 0x81);
    }
    ++*(int *)(mCurrentFx__Q44nw4r3snd6detail8AxfxImpl + 4);
    mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl += (size + 3) & ~3;
    return handle;
}
// void Panic__Q24nw4r2dbFPCciPCce(...) causes an extra crclr instruction (see TRK usr_put.c).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);

}
