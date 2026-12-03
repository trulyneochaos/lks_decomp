#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029ED78(void *);
extern void fn_801905C8(void *);
extern void fn_8004AF20(void *);
extern void fn_80219854(void *);
extern char lbl_804A7078[];

#pragma cplusplus on

class Object802197C8 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_802197C8(Object802197C8 *self)
{
    char *p;

    fn_8029ED78(self);
    *(void **)self = lbl_804A7078;
    fn_801905C8((char *)self + 0x80);
    fn_8004AF20((char *)self + 0xd4);
    fn_8004AF20((char *)self + 0xe0);
    p = (char *)self + 0xf0;
    do {
        fn_80219854(p);
        p += 8;
    } while (p < (char *)self + 0xa50);
    fn_80219854((char *)self + 0xa50);
    self->slot10();
    return self;
}
#pragma cplusplus reset
