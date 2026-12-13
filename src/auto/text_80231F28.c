// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557A30;
void fn_8020A294(void);
int bsearch(void*, int, unsigned short, int, void*);
void fn_80231F28(char* p, short v)
{
    short buf = v;
    *(int*)(p + 4) = bsearch(&buf, *(int*)(lbl_80557A30 + 0x144), *(unsigned short*)(lbl_80557A30 + 0x142), 8, fn_8020A294);
}
