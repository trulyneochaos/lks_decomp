// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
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
extern "C" int fn_8023CB64(char *, int);
extern "C" int fn_8007F530(void *, int, int);
extern "C" unsigned int fn_8007A584(void *);

#pragma cplusplus on
extern "C" int fn_800E3348(char *self, int arg0, int arg1)
{
    unsigned int offset;
    int result;
    unsigned int i;
    int r;

    r = fn_8023CB64(self + 0x20c, arg1);
    result = r;
    if (r == 0) {
        result = arg1;
    }

    result = fn_8007F530(self, arg0, result);
    if (result == 0 && *(char **)(self + 0x17c) != 0) {
        for (i = 0, offset = 0; i < fn_8007A584(self); offset += 0x14, i++) {
            DispatchChild *child = *(DispatchChild **)(*(char **)(self + 0x17c) + offset);
            if (child != 0) {
                result = child->dispatch(arg0, result);
                if (result != 0) {
                    break;
                }
            }
        }
    }
    return result;
}
