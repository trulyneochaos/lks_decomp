// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern void *fn_800F7634(void *);
extern int OSCreateThread(void *, void *(*)(void *), void *, void *, unsigned int, int, unsigned short);
extern int OSResumeThread(void *);
extern float lbl_80555798;
int fn_800F758C(char *self, const char *name, unsigned char flag)
{
    unsigned int ok;

    strcpy(self + 0x1c, name);
    self[0x13f9] = flag;
    *(long long *)(self + 0xd4) = 0;
    ok = OSCreateThread(self + 0x10e0, fn_800F7634, self, self + 0x10dc, 0x1000, 8, 1) != 0;
    if (ok == 1) {
        OSResumeThread(self + 0x10e0);
    }
    *(float *)(self + 0x1400) = lbl_80555798;
    *(float *)(self + 0x1404) = lbl_80555798;
    *(int *)(self + 0x1408) = 0;
    return ok;
}
