// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
#define __assert(expr, line, file) ::nw4r::db::Panic(file, line, expr)
namespace nw4r { namespace db {
void Panic(const char *file, int line, const char *expr, ...);
} }
#pragma cplusplus on
typedef struct Link8038 {
    Link8038 *next;
} Link8038;

class Returned8038 {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Node8038 {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C(const void *, int);
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual Returned8038 *s58(const void *, int);
    virtual void s5C();
    virtual void s60(const void *, int, int);
    virtual unsigned char s64();
    virtual unsigned int s68();
    virtual Node8038 *s6C(unsigned char);
    virtual Node8038 *s70(unsigned char);
    virtual void s74();
};
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803894E4(unsigned char *object, const void *key, int a, int recurse)
{
    Node8038 *e = *(Node8038 **)(object + 0x28);
    Returned8038 *r = (Returned8038 *)e->s58(key, a);
    if (r != 0)
        r->unk_0xE = (a == 0);
    unsigned char n = e->s68();
    for (unsigned char i = 0; i < n; i++) {
        Node8038 *c = e->s70(i);
        c->s2C(key, a);
    }
    if (recurse) {
        void **node = *(void ***)(object + 0x14);
        void **end = (void **)(object + 0x14);
        for (; node != end; node = (void **)*node) {
            ((Node8038 *)(node - 1))->s60(key, a, recurse);
        }
    }
}
