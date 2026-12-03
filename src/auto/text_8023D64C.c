// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void __ct__9CPackFileFv(void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern void __dt__9CPackFileFv(void *, int);
extern void fn_8023D6D8(void *, void *, void *, void *);
extern char lbl_804775C0[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8023D64C(void *self, char *package, void *arg)
{
    void *entry[8];

    __ct__9CPackFileFv(entry + 3);
    if (GetPackageType__9CPackFileFPc(entry + 3, package) &&
        GetFileFromPack__9CPackFileFPCcPv(entry + 3, lbl_804775C0 + 0xED, entry)) {
        fn_8023D6D8(self, entry[0], entry[1], arg);
    }
    __dt__9CPackFileFv(entry + 3, -1);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
