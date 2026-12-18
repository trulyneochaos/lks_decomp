// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int field0;
    void (*callback)(void *, int);
    int arg;
    unsigned char flag;
    char pad[3];
} Entry80371B;

#pragma far_addr on
extern "C" {
extern char fn_80371A98;
int List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
void fn_8036D3E8(int, char *, Entry80371B *, int, void *);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80371BD8(char *self, void (*cb)(void *, int), int arg, int flag, int doall)
{
    int count = 0;
    char *entry = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0xc0, 0);
    char *next;

    while (entry != 0) {
        next = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0xc0, entry);
        if (flag != 0 || *(int *)(entry + 0xc) == 1) {
            cb(entry, arg);
            count++;
        }
        entry = next;
    }
    if (doall != 0) {
        Entry80371B info;
        info.field0 = 0;
        info.callback = cb;
        info.arg = arg;
        info.flag = (unsigned char)flag;
        fn_8036D3E8(*(int *)(self + 0xbc), &fn_80371A98, &info, 1, self);
        count += info.field0;
    }
    return count;
}
