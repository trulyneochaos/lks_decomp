// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(char *, ...);
void fn_8023CC10(void *);
int fn_8023CC50(void *);
void fn_8023CC60(void *, void *, void *, int);
int fn_8023CF28(void *, void *);
void *fn_8023D820(void *);
void *fn_800733DC(int, void *);
void fn_8023D744(void *self, void *list, void *arg, int flag)
{
    void *obj;
    void *mem;

    *(int *)list = 0;
    *(int *)((char *)self + 4) = *(int *)self;
    while (1) {
        obj = fn_8023D820(self);
        if (obj == 0) break;
        mem = fn_800733DC(0x3c, arg);
        if (mem == 0) {
            OSReport((char *)0x81110c);
            break;
        }
        fn_8023CC10(mem);
        fn_8023CC60(obj, mem, arg, flag);
        if (fn_8023CC50(mem) != 0) {
            fn_8023CF28(list, mem);
        }
    }
    *(int *)((char *)self + 4) = 0;
}
#pragma use_lmw_stmw reset
