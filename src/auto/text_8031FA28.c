// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct fn_8031FA28_ent fn_8031FA28_ent;

extern int fn_8031FA04(void*, void*, void*);
typedef int (*fn_8031FA28_cb)(void*, void*, void*, int);
int fn_8031FA28(void* p, void* a, void* b, int c)
{
    unsigned int i;
    void* o;
    int r;
    char* q;

    if (c != 0) {
        for (i = 0; i < *(unsigned int*)((char*)p + 0xE4); i++) {
            o = *(void**)((char*)p + 0xDC + i * 4);
            r = ((int (*)(void*, void*, void*, int))(*(void***)o)[7])(*(void**)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        q = *(char**)p;
        return ((int (*)(void*, void*, void*))q)(p, a, b) == 0;
    }
    q = *(char**)p;
    r = ((int (*)(void*, void*, void*))q)(p, a, b);
    if (r != 0) {
        for (i = 0; i < *(unsigned int*)((char*)p + 0xE4); i++) {
            o = *(void**)((char*)p + 0xDC + i * 4);
            r = ((int (*)(void*, void*, void*, int))(*(void***)o)[7])(*(void**)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        return 0;
    }
    return (unsigned int)(r - 1) >> 5 & 1;
}
