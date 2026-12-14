// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned long size_t;

struct ArgValue {
    int type;
    void* pad;
    union {
        int i;
        float f;
        int* ptr;
        void* ref;
    } v;
};

struct ArgList {
    struct ArgValue value[2];
};

void* fn_8029EFF0(int index, void* args, size_t size);
void fn_8029EFA4(void* a, void* b);
char* fn_802CC0A0(void);
void fn_802CA4A8(void* stream, void* arg);

int fn_802E85A8(int* self, struct ArgList* args) {
    struct ArgValue ret[2];
    struct ArgValue* src;
    src = (struct ArgValue*)fn_8029EFF0(self[2], args, 0x18);
    ret[0] = src[0];
    ret[1] = src[1];
    ret[0] = src[0];
    ret[1] = src[1];
    switch (ret[0].type) {
    case 0:
        fn_8029EFA4((void*)self[1], &ret[1]);
        break;
    case 2:
        fn_802CA4A8(fn_802CC0A0() + 0x14c, &ret[1]);
        break;
    case 3:
        fn_802CA4A8(fn_802CC0A0() + 0x170, &ret[1]);
        break;
    case 4:
        fn_802CA4A8(fn_802CC0A0() + 0x128, &ret[1]);
        break;
    case 5:
        fn_802CA4A8(fn_802CC0A0() + 0x1b8, &ret[1]);
        break;
    }
    return 0;
}
