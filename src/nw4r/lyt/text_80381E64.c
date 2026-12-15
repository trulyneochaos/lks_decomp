// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804927D8[];
int ARCOpenDir(void *, const char *, void *);
int ARCReadDir(void *, void *);
int ARCChangeDir(void *, const char *);
int ARCCloseDir(void *);
int strcasecmp(const char *, const char *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80381E64(void *arc, const char *name) {
    int result = -1;
    int dir[5];
    struct { void *handle; int index; int isDir; char *name; } entry;

    if (!ARCOpenDir(arc, lbl_804927D8, dir))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 50, lbl_804927D8 + 30);
    while (ARCReadDir(dir, &entry)) {
        if (entry.isDir) {
            if (!ARCChangeDir(arc, entry.name))
                Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 59, lbl_804927D8 + 30);
            result = fn_80381E64(arc, name);
            if (!ARCChangeDir(arc, lbl_804927D8 + 61))
                Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 62, lbl_804927D8 + 30);
            if (result == -1)
                continue;
            break;
        } else if (!strcasecmp(name, entry.name)) {
            result = entry.index;
            break;
        }
    }
    if (!ARCCloseDir(dir))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 79, lbl_804927D8 + 30);
    return result;
}
