// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8014A978(void);
void* fn_8014B214(void* self, int id);
int fn_80133804(void* self, void* key);
int fn_801336B4(void* self, void* key);
void fn_8014982C(void* self, int id);
int fn_801499AC(void* self, int id);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_8013CF08(void* self, int key, unsigned int type)
{
    class Context {
    public:
        virtual void unk_08() = 0;
        virtual void unk_0c() = 0;
        virtual int getId() = 0;
    };
    int idx;
    int id;
    void *entry;
    int arg, flag;
    int *result;
    if (type != 2) {
        return -1;
    }
    idx = (int)fn_8014A978();
    id = (*(Context **)((char *)self + 0x10))->getId();
    entry = fn_8014B214((void *)idx, (short)id);
    idx = fn_80133804(self, &key);
    arg = (short)fn_801336B4(self, &key);
    fn_8014982C(entry, arg);
    flag = 0;
    if (fn_801499AC(entry, arg) != 0) {
        flag = 1;
    }
    result = (int *)(*(char **)((char *)self + 8) + idx * 8);
    result[1] = flag;
    result[0] = 2;
    return 0;
}
#pragma pop
