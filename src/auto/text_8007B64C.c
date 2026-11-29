// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498038[];
extern void fn_8007BCC8(void *);
extern void fn_800880C0(void *);

#pragma cplusplus on

class Object8007B64C {
public:
    virtual void slot08();
    virtual void slot0C();
};

#pragma cplusplus reset

#pragma cplusplus on

extern char lbl_80498038[];
extern void fn_8007BCC8(void *);
extern void fn_800880C0(void *);
void *fn_8007B64C(void *p)
{
    fn_8007BCC8(p);
    *(void **)p = lbl_80498038;
    fn_800880C0((char *)p + 0x138);
    ((void (**)(void *))*(void ***)p)[3](p);
    return p;
}
