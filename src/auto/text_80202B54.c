// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void *memcpy(void *, const void *, unsigned long);
struct ArgTypes { int names[4]; };
extern int lbl_80473A48[], lbl_8049A640[];
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473AA8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern short lbl_8055AA38;
extern float lbl_8055C00C, lbl_8055C048;
extern "C" void fn_80090740(void *);
extern "C" void fn_800C7CFC(void *, int, short, float, int);
extern "C" char *fn_80059AB4();
extern "C" int *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int,int,int);
extern "C" void fn_8008FBA8(void *, void *);
extern "C" int *fn_80224698(void *);
extern "C" char *fn_8005FE94(int);
extern "C" signed char fn_80181F7C(void *, int);
extern "C" void *fn_801571A4();
extern "C" int fn_801575D0(void *, char *);
extern "C" void fn_800D7294(void *);
extern "C" void fn_800D74FC(void *, char *, int, short, char *, float, float, float);
extern "C" void fn_800D718C(void *);
#pragma cplusplus on
#pragma intrinsic on
extern "C" int fn_80202B54(int *args)
{
    char work[0x110];
    int event[37];
    int b, a, c, mode;
    float value;
    if (args[0] == 0) {
        a = args[1];
    } else {
        char msg[64];
        int types[4];
        memcpy(types, lbl_80473A48, 16);
        sprintf(msg, lbl_8049D6D8, types[args[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (args[2] == 0) {
        b = args[3];
    } else {
        char msg[64];
        int types[4];
        memcpy(types, lbl_80473A48, 16);
        sprintf(msg, lbl_8049D6D8, types[args[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (args[4] == 1) {
        value = *(float *)&args[5];
    } else {
        char msg[64];
        int types[4];
        memcpy(types, lbl_80473A48, 16);
        sprintf(msg, lbl_8049D6D8, types[args[4]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        value = lbl_8055C00C;
    }
    if (args[6] == 0) {
        c = args[7];
    } else {
        char msg[64];
        int types[4];
        memcpy(types, lbl_80473A48, 16);
        sprintf(msg, lbl_8049D6D8, types[args[6]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        c = 0;
    }
    if (args[8] == 0) {
        mode = args[9];
    } else {
        char msg[64];
        int types[4];
        memcpy(types, lbl_80473A48, 16);
        sprintf(msg, lbl_8049D6D8, types[args[8]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        mode = 0;
    }
    fn_80090740(event);
    event[0] = (int)lbl_8049A640;
    if (!mode) {
        fn_800C7CFC(event, a, b, value, c);
        char *queue = fn_80059AB4() + 0x164c;
        if (queue[0x34]) {
            int *p = fn_800733DC(0x94, queue + 16);
            if (p) {
                try {
                    fn_80090740(p);
                    *p = (int)lbl_8049A640;
                } catch (...) {
                    fn_8007347C(p, queue + 16);
                    fn_803C7660(0,0,0);
                }
            }
            if (p) {
                memcpy(p, event, 0x94);
                fn_8008FBA8(queue, p);
            }
        }
    } else {
        int *list = fn_80224698(fn_80059AB4() + 0x2524);
        if (list) {
            list[0] = 0;
            list[53] = 256;
            if (args[0] == 0) {
                a = args[1];
            } else {
                char msg[64];
                int types[4];
                memcpy(types, lbl_80473A48, 16);
                sprintf(msg, lbl_8049D6D8, types[args[0]]);
                if (lbl_805575D8) lbl_805575D8(lbl_805575DC, msg);
                OSReport(lbl_8049D6C8, msg);
                OSReport(lbl_80555040);
                a = 0;
            }
            short id = a;
            if (id != lbl_8055AA38) {
                (list + list[0])[1] = (short)id;
                list[0]++;
                int type = fn_80181F7C(fn_8005FE94(0)+0x32030, 0x303);
                if (type >= 1 && type <= 7) (list + list[0])[1] = type+7;
                else (list + list[0])[1] = 3;
                list[0]++;
                char *str = lbl_80473AA8;
                if (!fn_801575D0(fn_801571A4(), str+0x173)) {
                    OSReport(str+0x180);
                    return 0;
                }
                float x = lbl_8055C00C, y = lbl_8055C048;
                fn_800D7294(work);
                fn_800D74FC(work,str+0x173,5,id,str+0x19b,x,y,x);
                fn_800D718C(work);
                if (!fn_801575D0(fn_801571A4(), str+0x1af)) {
                    OSReport(str+0x1ba);
                    return 0;
                }
                fn_800D74FC(work,str+0x1af,5,id,str+0x1d3,x,y,x);
                fn_800D718C(work);
            }
        }
    }
    return 1;
}
