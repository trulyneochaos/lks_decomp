// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { char pad[0x3c]; void (*f3c)(void *, float *); } VT;
extern void fn_80187518(void *);
extern void fn_80187524(void *);
extern void fn_80187530(void *, float);
void fn_801869DC(char *self, int flag) {
    float v[2];
    if (*(void **)(self + 0x94) != 0) {
        (*(void (**)(void *, float *))(*(char **)self + 0x3c))(self, v);
        if (flag != 0) fn_80187518(*(void **)(self + 0x94));
        else fn_80187524(*(void **)(self + 0x94));
        fn_80187530(*(void **)(self + 0x94), v[1]);
        *(unsigned char *)(self + 0x9c) = 1;
    }
}

