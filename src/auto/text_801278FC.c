// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    char a[0x68];
    char b[0x68];
    unsigned char e8;
} Obj;

extern char lbl_8049EE6C[];
void fn_80126508();
void fn_80126544();
void dtor_80126C34();
void fn_8012658C();
void __construct_array();
void *fn_801278FC(void *p)
{
    fn_80126508(p);
    *(void **)p = lbl_8049EE6C;
    __construct_array((char *)p + 0x10, fn_80126544, dtor_80126C34, 0x68, 2);
    *(unsigned char *)((char *)p + 0xe8) = 0;
    fn_8012658C((char *)p + 0x10);
    fn_8012658C((char *)p + 0x78);
    return p;
}

