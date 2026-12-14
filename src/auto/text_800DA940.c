// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3f { float x, y, z; } Vec3f;

extern int lbl_80557568;
extern void *fn_8005631C(void *manager, int id);
extern float fn_80056880(Vec3f *a, Vec3f *b);
extern int fn_8007C0BC(void *p);
extern float lbl_80559CAC;

#pragma cplusplus on
class Obj800DA940 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18(Vec3f *pos);
};

class Comp800DA940 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18(Vec3f *pos);
    virtual int slot1C();
};

class Rcv800DA940 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34(int, int);
};
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

#pragma cplusplus on
void fn_800DA940(char *self, int id, char *receiver)
{
    Vec3f pos;
    char *obj;
    char *comp;

    if (*(unsigned char *)(self + 0x18) != 0 && *(unsigned char *)(self + 0x18) < 0xff) {
        obj = (char *)fn_8005631C(&lbl_80557568, 1);
        if (obj != 0) {
            (*(void (**)(char *, Vec3f *))(*(int *)obj + 0x18))(obj, &pos);
            if ((1.0f - fn_80056880(&pos, (Vec3f *)(self + 0x980))) > 0.0f) {
                switch (id) {
                case 0:
                case 1:
                case 4:
                    comp = self + 0x24;
                    if (comp != 0) {
                        if (fn_8007C0BC(comp) != 0) {
                            (*(void (**)(char *, int, int))(*(int *)receiver + 0x34))(receiver,
                                *(int *)(receiver + 0xe4),
                                (*(int (**)(char *))(*(int *)comp + 0x1c))(comp));
                        }
                    }
                    break;
                }
            }
        }
    }
}
