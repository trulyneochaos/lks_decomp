// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct dir {
    void *handle;
    int index;
    int isDir;
    char *name;
};

#pragma push
#pragma use_lmw_stmw on

extern char lbl_804927D8[];
int ARCConvertPathToEntrynum(void *, const char *);
int ARCChangeDir(void *, const char *);
int fn_80381E64(void *arc, const char *name);
int ARCFastOpen(void *, int, void *);
void *ARCGetStartAddrInMem(void *);
unsigned long ARCGetLength(void *);
int ARCClose(void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80381FC0(void *arc, const char *curDir, unsigned int dirId, const char *name, unsigned long *length) {
    int entrynum = -1;
    char path[4];
    char dir[12];
    void *handle;

    if (ARCConvertPathToEntrynum(arc, curDir) == -1)
        goto fail;
    if (!ARCChangeDir(arc, curDir))
        goto fail;
    if (dirId == 0) {
        entrynum = fn_80381E64(arc, name);
    } else {
        path[0] = dirId >> 24;
        path[1] = dirId >> 16;
        path[2] = dirId >> 8;
        path[3] = dirId;
        path[4] = 0;
        if (ARCConvertPathToEntrynum(arc, path) != -1) {
            if (ARCChangeDir(arc, path)) {
                entrynum = ARCConvertPathToEntrynum(arc, name);
                if (!ARCChangeDir(arc, lbl_804927D8 + 61))
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x77, lbl_804927D8 + 30);
                goto done;
            }
        }
    }
    if (!ARCChangeDir(arc, lbl_804927D8 + 61))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x7d, lbl_804927D8 + 30);
done:
    if (entrynum != -1) {
        if (!ARCFastOpen(arc, entrynum, dir))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x85, lbl_804927D8 + 30);
        handle = ARCGetStartAddrInMem(dir);
        if (length != 0)
            *length = ARCGetLength(dir);
        ARCClose(dir);
        return handle;
    }
fail:
    return 0;
}
