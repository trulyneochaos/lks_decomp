// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class DispatchChild {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual int dispatch(int, int);
};
extern "C" int fn_800E2C84(char *, int, int);
extern "C" int fn_8007F530(void *, int, int);
extern "C" unsigned int fn_8007A584(void *);

extern int fn_8007F530(void *, int, int);
extern unsigned int fn_8007A584(void *);
#pragma use_lmw_stmw on
int fn_800E2C84(char *self, int arg0, int arg1)
{
    unsigned int offset;
    int result;
    unsigned int i;

    result = fn_8007F530(self, arg0, arg1);

    if (result == 0 && *(char **)(self + 0x17c) != 0) {
        for (i = 0, offset = 0; i < fn_8007A584(self); offset += 0x14, i++) {
            void *child = *(void **)(*(char **)(self + 0x17c) + offset);
            if (child != 0) {
                result = (*(int (***)(void *, int, int))child)[8](child, arg0, arg1);
                if (result != 0) {
                    break;
                }
            }
        }
    }
    return result;
}
#pragma use_lmw_stmw reset
