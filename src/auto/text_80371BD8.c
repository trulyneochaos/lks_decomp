// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int field0;
    void (*callback)(void *, int);
    int arg;
    unsigned char flag;
    char pad[3];
} Entry80371B;

#pragma force_active on
extern char fn_80371A98;
int fn_80453610(void *, void *);
void fn_8036D3E8(int, char *, Entry80371B *, int, void *);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80371BD8(char *self, void (*cb)(void *, int), int arg, int flag, int doall)
{
    int count = 0;
    char *entry = (char *)fn_80453610(self + 0xc0, 0);
    char *next;

    while (entry != 0) {
        next = (char *)fn_80453610(self + 0xc0, entry);
        if (flag != 0 || *(int *)(entry + 0xc) == 1) {
            cb(entry, arg);
            count++;
        }
        entry = next;
    }
    if (doall != 0) {
        Entry80371B info;
        void (*handler)() = (void (*)())&fn_80371A98;
        info.field0 = 0;
        info.callback = cb;
        info.arg = arg;
        info.flag = (unsigned char)flag;
        fn_8036D3E8(*(int *)(self + 0xbc), (char *)handler, &info, 1, self);
        count += info.field0;
    }
    return count;
}
