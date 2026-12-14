// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    void* obj;
    char pad2[0x676];
    char flag;
    char pad3[0x2];
    unsigned short count;
    int list[1];
} Self_80121918;

extern void* fn_802314F0(void* p);
extern int fn_80090AD4(void* a, void* b);
extern void fn_80121A14(void* a, void* b, void* c, short d);
#pragma use_lmw_stmw on
void fn_80121918(char* self)
{
    char** list;
    char* obj;
    char* name;
    int i;

    if (self[0x265] != 0 && *(unsigned short*)(self + 0x686) >= 1) {
        obj = *(char**)(self + 0x10);
        if (((int (*)(char*))((void**) (*(void**)obj))[13])(obj) != 0) {
            name = ((void* (*)(char*))((void**) (*(void**)obj))[20])(obj);
            list = (char**)(self + 0x688);
            for (i = 0; (unsigned int)i < *(unsigned short*)(self + 0x686); i++) {
                if (fn_80090AD4(fn_802314F0(self + i * 4 + 0x688), name) == 0) {
                    int p = (int)list[i];
                    fn_80121A14(&p, self, obj,
                                (short)((int (*)(char*))((void**) (*(void**)self))[9])(self));
                }
            }
        }
    }
}
