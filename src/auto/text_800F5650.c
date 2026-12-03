// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_80072A80(void *);
extern void fn_800728C0(void *);
extern int fn_800728E4(void *, void *, int, int);
extern int fn_800F21E4(void *, int, void *);
extern void OSReport(const char *, ...);
extern char lbl_80465228[];
extern char lbl_8049C0E4[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800F5650(char *self, unsigned int idx)
{
    char *entry;
    char *handle;
    void *buf;
    int field;

    if (idx >= 0x13) return 0;
    entry = self + idx * 0x4c;
    handle = entry + 0x1c;
    buf = *(void **)(entry + 0x40);
    field = *(int *)(entry + 0x44);
    fn_80072A80(handle);
    fn_800728C0(handle);
    memset(buf, 0, 0x100);
    if (fn_800728E4(handle, buf, 0x100, 2) == 0) {
        OSReport(lbl_80465228 + 0x317, lbl_80465228 + 0x79, 0x51b, lbl_8049C0E4);
        return 0;
    }
    if (fn_800F21E4(entry, field, handle) == 0) {
        OSReport(lbl_80465228 + 0x34a, lbl_80465228 + 0x79, 0x51f, lbl_8049C0E4);
        return 0;
    }
    return 1;
}
