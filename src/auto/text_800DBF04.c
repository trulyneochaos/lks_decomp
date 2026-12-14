// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Arg800DBF04 {
    unsigned short a;
    unsigned short c;
    void* items[0x40];
};

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" char *fn_80059AB4(void);
extern "C" void fn_80090110(void *list, void (*f)(void *, void *), void *arg);
extern "C" void fn_800904A0(void *list, int id);
extern "C" int fn_800DBDA0(void *o, void *q);
extern "C" void fn_800DBF04(int arg) {
    short local[2];
    int i;
    char *list;

    local[0] = arg;
    local[1] = 0;
    list = fn_80059AB4() + 0x164c;
    if (arg < 0) {
        fn_800904A0(list, 0x2bf);
    } else {
        fn_80090110(list, (void (*)(void *, void *))fn_800DBDA0, local);
        for (i = 0; i < local[1]; i++) {
            ((void (*)(void *, void *))(*(void ***)(list + 8))[5])(list, *(void **)((char *)local + i * 4 + 4));
        }
    }
}
