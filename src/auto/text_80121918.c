// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    void* obj;
    char pad2[0x689];
    char flag;
    char pad3[0x2];
    unsigned short count;
    int list[1];
} Self_80121918;

extern void* fn_802314F0(void* p);
extern int fn_80090AD4(void* a, void* b);
extern void fn_80121A14(void* a, void* b, void* c, short d);
#pragma use_lmw_stmw on
void fn_80121918(Self_80121918* self)
{
    void* obj;
    char** list;
    void* name;
    int i;

    if (self->flag != 0 && self->count >= 1) {
        obj = self->obj;
        if (((int (*)(void*))((void**) (*(void**)obj))[13])(obj) != 0) {
            name = ((void* (*)(void*))((void**) (*(void**)obj))[20])(obj);
            list = (char**)&self->list[0];
            for (i = 0; (unsigned int)i < self->count; i++) {
                if (fn_80090AD4(fn_802314F0(&list[i]), name) == 0) {
                    int p = (int)list[i];
                    fn_80121A14(&p, self, obj,
                                (short)((int (*)(void*))((void**) (*(void**)self))[9])(self));
                }
            }
        }
    }
}
