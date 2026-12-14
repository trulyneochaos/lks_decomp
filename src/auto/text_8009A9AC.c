// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
typedef struct {
    char pad[0x10];
    void *(*get)();
} VT_8009A9AC;
int fn_8009A9AC(void *self, int unused, void *target)
{
    void *r;
    void *e;

    r = (*(VT_8009A9AC **)self)->get(self);
    if (r == 0)
        return 0;
    e = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(r, 0);
    while (e != 0) {
        if (e == target) {
            List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(r, e);
            return 1;
        }
        e = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(r, e);
    }
    return 0;
}
