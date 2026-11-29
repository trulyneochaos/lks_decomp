// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80107B30(void *event);
void fn_801070E8(void *event, void *arg);
void *fn_8008B3B8(void);
void fn_80107BDC(void *manager, void *event);
void *dtor_80068304(void *event, int mode);
void fn_80107E80(void *self, void *arg)
{
    unsigned int event[0xb0 / sizeof(unsigned int)];

    fn_80107B30(event);
    fn_801070E8(event, arg);
    fn_80107BDC(fn_8008B3B8(), event);
    dtor_80068304(event, 0);
}
