// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *fn_8007C188(void *);
void *fn_8007E62C(void *);
unsigned int fn_80337004(void *);
void *fn_80336F78(void *, unsigned int);
void *fn_8007C388(void *);
int fn_80090AD4(void *, const char *);
void fn_800FB6C4(void *, void *);
void *fn_8007E194(void *);
void fn_80318598(void *, void *, void *);
void fn_8031841C(void *, void *);
void fn_800FB748(int *self, const char *name, void *arg)
{
    char tmp[20];
    void *list = fn_8007C188(self + 1);
    if (!list)
        return;

    switch (self[2]) {
    case 1: {
        void *obj = fn_8007E62C(self + 1);
        if (obj) {
            unsigned int count = fn_80337004(&list);
            unsigned int i;
            for (i = 0; i < count; i++) {
                void *item = fn_80336F78(&list, i);
                if (item && !fn_80090AD4(fn_8007C388(&item), name)) {
                    fn_800FB6C4(&item, arg);
                    break;
                }
            }
        }
        break;
    }
    case 2: {
        void *obj = fn_8007E62C(self + 1);
        if (obj) {
            unsigned int count = fn_80337004(&list);
            unsigned int i;
            for (i = 0; i < count; i++) {
                void *item = fn_80336F78(&list, i);
                if (item && !fn_80090AD4(fn_8007C388(&item), name)) {
                    fn_80318598(tmp, obj, fn_8007E194(&item));
                    fn_8031841C(tmp, arg);
                    break;
                }
            }
        }
        break;
    }
    }
}
