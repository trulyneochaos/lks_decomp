// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct V_8010A938 V_8010A938;
struct V_8010A938 {
    void (*v0)(void);
    void (*v1)(void);
    void (*v2)(void);
    void (*v3)(void);
    void (*v4)(void);
    void (*v5)(int);
};

void fn_8010DAF0(void*);
void fn_8010DA48(void*);

void fn_8010A938(char* self)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int*)(self + 0); i++) {
        fn_8010DAF0(*(char**)(self + 4) + i * 0x140);
    }
    ((V_8010A938*)(self + 8))->v5(0);
    for (i = 0; i < *(unsigned int*)(self + 0); i++) {
        fn_8010DA48(*(char**)(self + 4) + i * 0x140);
    }
}
