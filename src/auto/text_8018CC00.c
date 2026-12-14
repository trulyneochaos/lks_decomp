// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#include <string.h>
#pragma use_lmw_stmw on
extern "C" int fn_800733DC(int, char*);
extern "C" void fn_8007347C(void*, char*);
extern "C" void fn_803C7660(void*, void*, void*);
extern "C" void* fn_80182810(void);
extern "C" void fn_80182098(void*);
extern "C" void* fn_80182B9C(void*);
extern "C" void fn_80182BAC(void*, void*);
extern "C" void* fn_80182794(void*);
extern "C" void* fn_80182BB4(void*, void*);
extern "C" void fn_80182BBC(void*, void*, char*, char*, void*);
extern "C" int fn_80182884(void*, void*, short);
extern "C" int fn_80182F84(void*, void*, char*);
class B8 {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v14();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void* fn_8018CC00(char* self, char* a, char* b, char* c)
{
    int* obj = (int*)fn_80182810();
    int ok;
    char* tmp;
    char* work;

    ok = fn_800733DC(0x338, b);
    if (ok) {
        fn_80182098(obj);
    } else {
        fn_8007347C(obj, b);
        fn_803C7660(0, 0, 0);
    }
    fn_80182B9C(&tmp);
    fn_80182BAC(&tmp, c);
    fn_80182BB4(&tmp, fn_80182794(obj));
    fn_80182BBC(&tmp, obj, b, self, NULL);
    fn_80182F84(&tmp, obj, b);
    return (void*)fn_80182884((void*)self, obj, -1);
}
#pragma cplusplus reset
