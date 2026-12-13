// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, int);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, int);
int fn_8037D59C(char *p)
{
    int r = 1;
    while (List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p + 0x10, 0) != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0x10, List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p + 0x10, 0));
    }
    *(int *)(p + 0x1c) = 0;
    return r;
}
struct S8037 { char pad[0x10]; char list[0xc]; int x; };
