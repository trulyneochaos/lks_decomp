// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void*);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void*, int);
void fn_800839F8(char* p, int a)
{
    char* q = *(char**)(p + 0x20);
    if (q != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(q + 0x10);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(q + 4, a);
    }
}
