// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8019BAA0(void);
int fn_80166CB8(void *, void *);
void fn_801669A8(void *, void *, int);
void *fn_8029EF28(void *);
void fn_8019DAB4(void *, void *);
void *fn_8019E388(void *, int);
void fn_8019DF38(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_802EBD64(unsigned char *self)
{
    void *manager = fn_8019BAA0();
    if (fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x7c))) {
        fn_801669A8(*(void **)(self + 0x78), *(void **)(self + 0x7c), 0);
    }
    if (manager != 0) {
        fn_8019DAB4(manager, fn_8029EF28(self));
        if (self[0x8a] != 0) {
            void *entry = fn_8019E388(manager, 0x17);
            if (entry != 0) {
                class Entry {
                public:
                    virtual void slot08() = 0;
                    virtual void slot0C() = 0;
                    virtual void slot10() = 0;
                    virtual void slot14() = 0;
                    virtual void slot18() = 0;
                    virtual void *activate(int) = 0;
                };
                void *result = ((Entry *)entry)->activate(1);
                fn_8019DF38(result);
            }
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
