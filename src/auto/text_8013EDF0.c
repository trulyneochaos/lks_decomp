// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern char lbl_80467335[];
int fn_80133804(void *self, void *key);
int fn_801336B4(void *self, void *key);
void *fn_8020A620(void);
void *fn_800651A8(void);
void *fn_800FFBE0(void *self, int id);
void *fn_80100B68(void);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013EDF0(void *self, int key, unsigned int type)
{
    int idx;
    int arg;
    int count;
    int i;
    int* e;
    void* p;
    void* obj;
    char* item;
    void* flag;
    if (type != 2) {
        return -1;
    }
    idx = fn_80133804(self, &key);
    arg = fn_801336B4(self, &key);
    p = fn_8020A620();
    count = *(int*)((char*)p + 0x1c);
    item = 0;
    for (i = 0; i < count; i++) {
        if (arg == *(int*)(*(char**)((char*)p + 0x20) + i * 0x2c + 4)) {
            item = *(char**)((char*)p + 0x20) + i * 0x2c;
            break;
        }
    }
    if (item == 0) {
        OSReport("(no entry)\n", arg);
        return -1;
    }
    flag = 0;
    obj = fn_800651A8();
    if (fn_800FFBE0((char*)obj + 4, arg) != 0) {
        flag = fn_80100B68();
    }
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = (int)flag;
    e[0] = 2;
    return 0;
}
#pragma pop
