// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
int fn_8037D538(char *p)
{
    int r = 1;
    while (List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p, 0) != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p, List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p, 0));
    }
    *(int *)(p + 0xc) = 0;
    return r;
}
