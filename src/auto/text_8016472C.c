// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class LayoutVirtual {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
};
extern "C" void OSReport(const char *, ...);
extern "C" int fn_801663AC(char *, unsigned int);
extern const char lbl_80468528[];
extern const char lbl_804A24E1[];
#pragma cplusplus reset
int fn_8016472C(char *self, char *arg1, int index, float value, char *arg4)
{
    char *result = ((char *(*)(char *, int, int))API_GETVTB(*(void **)arg1, 0xC))(arg1, 0, 0);
    if (result == 0) {
        OSReport(lbl_80468528 + 0x296, lbl_80468528 + 0x2D, 0x13E, lbl_804A24E1,
                 index, *(int *)(self + 0xA8));
        return 0;
    }
    if (!fn_801663AC(self, (unsigned int)index)) {
        return 0;
    }
    {
        int off = index * 4;
        char *p = ((char *(*)(void *, char *, char *))API_GETVTB(*(void **)(self + 0x10), 0x14))(*(void **)(self + 0x10), result, arg1);
        *(char **)(self + off + 0x18) = p;
        *(float *)(self + off + 0x48) = value;
    }
    return 1;
}
