// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047E4CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_80294D48(void *, int, int, int);
void fn_802969E0(char *self)
{
    if (*(int *)(self + 0x10) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x770, lbl_8047E4CC + 0x536);
    }
    if (fn_80294D48(*(void **)(self + 0x10), *(int *)(self + 0x14), *(int *)(self + 0x18), *(int *)(self + 0x1c)) == 0) {
        *(char *)(*(int *)(self + 0x10) + 0x120) = 1;
    }
}
