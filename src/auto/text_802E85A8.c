// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned long size_t;

struct ArgValue {
    int type;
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
void fn_802CC0A0(void);
void fn_802CA4A8(void* stream, void* arg);

int fn_802E85A8(int* self, struct ArgList* args) {
    struct ArgValue ret[2];
    int result;
    fn_8029EFF0(self[2], args, 0x18);
    ret[0] = *(struct ArgValue*)&((char*)0)[0];
    return 0;
}
