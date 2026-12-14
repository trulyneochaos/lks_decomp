// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(char *, ...);
void fn_8023CC10(void *);
int fn_8023CC50(void *);
void fn_8023CC60(void *, void *, void *, int);
int fn_8023CF28(void *, void *);
void *fn_8023D820(void *);
void *fn_800733DC(int, void *);
extern char lbl_804775C0[];
#pragma cplusplus on
#pragma exceptions on
struct Entry {
    char data[0x3c];
    Entry() { fn_8023CC10(this); }
    void *operator new(unsigned long size, void *arg) { return fn_800733DC(size, arg); }
    void operator delete(void *, void *) {}
};
void fn_8023D744(int *self, int *list, void *arg, int flag)
{
    int *mem;
    void *obj;

    *list = 0;
    self[1] = *self;
    next:
    obj = fn_8023D820(self);
    if (!obj) goto end;
    mem = (int *)fn_800733DC(0x3c, arg);
    if (mem) {
        try {
            fn_8023CC10(mem);
        } catch (...) {
            throw;
        }
    }
    if (!mem) goto err;
    fn_8023CC60(obj, mem, arg, (unsigned char)flag);
    if (fn_8023CC50(mem) != 0) {
        fn_8023CF28(list, mem);
    }
    goto next;
err:
    OSReport(lbl_804775C0 + 0xf4);
end:
    self[1] = 0;
}
