// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv();
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv();
extern void fn_8007347C();
void fn_8007FE54(void *self, void *arg)
{
    void *p;

    while (1) {
        p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, 0);
        if (p == 0)
            break;
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, p);
        if (arg != 0) {
            if (*(void **)((char *)p + 0x14) != 0)
                fn_8007347C(*(void **)((char *)p + 0x14), arg);
            if (*(void **)((char *)p + 0x1c) != 0)
                fn_8007347C(*(void **)((char *)p + 0x1c), arg);
            fn_8007347C(p, arg);
        }
    }
}
