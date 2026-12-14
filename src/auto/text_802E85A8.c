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
char* fn_802CC0A0(void);
void fn_802CA4A8(void* stream, void* arg);

int fn_802E85A8(int* self, struct ArgList* args) {
    struct ArgValue ret[2];
    int result;
    fn_8029EFF0(self[2], args, 0x18);
    ret[0].type = args->value[0].type;
    ret[0].v = args->value[0].v;
    ret[1].type = args->value[1].type;
    ret[1].v = args->value[1].v;
    ret[0].type = args->value[0].type;
    ret[0].v = args->value[0].v;
    ret[1].type = args->value[1].type;
    ret[1].v = args->value[1].v;
    switch (ret[0].type) {
    case 0:
        fn_8029EFA4((void*)self[1], &ret[1]);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0;
}
