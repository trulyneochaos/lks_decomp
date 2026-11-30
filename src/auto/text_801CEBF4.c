// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char* lbl_8055797C[2];
extern int fn_8012D060(void* a, int b, short c);
extern char* fn_8012D790(void* o);
extern void fn_8012D470(void* o, unsigned int v);
int fn_801CEBF4(void* a, int b)
{
    void* o;
    if ((*(unsigned short*)(lbl_8055797C[1] + 0x1e0) & 8) != 0)
        return 1;
    o = (void*)fn_8012D060(a, b, *(short*)(lbl_8055797C[1] + 0x18c));
    if (o != 0) {
        fn_8012D470(fn_8012D790(o), *(unsigned int*)(lbl_8055797C[1] + 0x17c));
        return 1;
    }
    return 1;
}
