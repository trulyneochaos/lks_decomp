// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800FBB6C(char *);
extern void fn_80337004(void **);
extern void *fn_800FB238(char *);
extern unsigned int fn_80336DCC(void **, const char *);
extern void fn_801057FC(void *, unsigned int *, void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_804658E4[];
void fn_80105A3C(char *self, int index, void *arg)
{
    char name[16];
    void *resource = fn_800FBB6C(*(char **)(self + 0x90));
    const char *strings;
    void *owner;
    unsigned int entry;

    fn_80337004(&resource);
    owner = fn_800FB238(*(char **)(self + 0x90));
    strings = lbl_804658E4;
    sprintf(name, strings + 0x198, index);
    entry = fn_80336DCC(&resource, name);
    if (entry != 0) {
        unsigned int found = entry;
        fn_801057FC(owner, &found, arg);
    } else {
        OSReport(strings + 0x1a2);
    }
}
