// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int fn_80109510(void *);
extern "C" void *fn_8010729C(void *, unsigned int);
extern "C" void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern "C" int fn_800A371C(void *, void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int fn_80108774(void *self, void *a, void *b)
{
    class ItemList {
    public:
        virtual void Slot0() = 0;
        virtual void Slot1() = 0;
        virtual void *GetList(int) = 0;
    };

    void *item;
    void *head;
    int count;
    char *entry;
    unsigned int i;

    count = 0;
    i = 0;
    entry = *(char **)self;
    do {
        if (fn_80109510(entry) != 0) {
            ItemList *list = (ItemList *)((char *)fn_8010729C(self, i) + 0x24);
            head = list->GetList(0);
            item = 0;
            for (;;) {
                item = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(head, item);
                if (item == 0) {
                    break;
                }
                if (fn_800A371C(item, a, b) == 0) {
                    continue;
                }
                ++count;
            }
        }
        ++i;
        entry += 0x320;
    } while (i < 9);
    return count;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
