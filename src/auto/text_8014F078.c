// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
int fn_8014D5C0(char*, unsigned int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8014D5C0(char*, unsigned int);
int fn_8014F078(char** a, char* b, int c, char** d, unsigned int e)
{
    char* p;
    char* q;
    int n = 0;
    unsigned int i;

    for (i = 0; i < 0x144; i++) {
        p = a[i];
        q = *(char**)(p + 0xe8);
        if (*(int*)q < 1)
            continue;
        if ((c < 0 || c == *(unsigned char*)(q + 0xec)) && fn_8014D5C0(p, (unsigned int)b) != 0) {
            d[n++] = a[i];
            if (e <= n)
                break;
        }
    }
    return n;
}
#pragma pop
