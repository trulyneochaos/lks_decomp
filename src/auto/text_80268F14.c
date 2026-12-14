// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80122A28(void*, int, int);
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_802EDA18(char*, float);
extern char* lbl_80555040;
extern int lbl_805575D8;
extern char* lbl_805575DC;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_805576B4[];
extern char* lbl_804786E8[];
typedef void (*callback_t)(char*);
int fn_80268F14(void* arg)
{
    char* obj;
    int n;
    char out[16];
    char* names[4];

    obj = (char*)fn_80122A28(arg, 5, 2);
    if (obj != 0) {
        obj = obj - 12;
        if ((int)obj == 0) {
            return 0;
        }
    }
    names[0] = lbl_804786E8[0];
    names[1] = lbl_804786E8[1];
    names[2] = lbl_804786E8[2];
    names[3] = lbl_804786E8[3];
    sprintf(out, lbl_8049D6D8, "", "", *(char**)((char*)names + *(int*)((char*)arg))[0] );
    if (lbl_805575D8 != 0) {
        ((callback_t)lbl_805575D8)(lbl_805575DC);
    }
    OSReport(lbl_8049D6C8, out);
    OSReport(lbl_80555040);
    n = 0;
    fn_802EDA18(obj + 0x294, (float)n);
    return 1;
}
