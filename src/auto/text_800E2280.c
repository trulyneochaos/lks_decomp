// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;
typedef struct { void** vtbl; } VObj;
typedef struct { char pad[0xc]; int c; } Node;
extern void* fn_8007E62C(void);
extern void* fn_8007C188(void*);
extern unsigned int fn_80337CD8(void*);
extern Node* fn_80337C4C(void*, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_80317F38(void*, void*, int);
extern void* fn_80317BA4(void*);
extern void fn_80335558(void*, int, void*);
extern void fn_80333470(void*, int);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_805556A4;
extern char lbl_805556A8;
#pragma optimize_for_size on
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_8049821F[];
extern char lbl_804981F9[];

void fn_800E2280(void* self, Col* color)
{
    VObj* obj = fn_8007E62C();
    void* list;
    unsigned int n, i;
    if (obj == 0)
        return;
    list = fn_8007C188(self);
    if (list == 0)
        return;
    {
        int ok = 0;
        if (obj != 0) {
            void* key = TYPE_NAME__Q34nw4r3g3d6ScnMdl;
            if (((int (*)(VObj*, void*))obj->vtbl[2])(obj, &key) != 0)
                ok = 1;
        }
        if (!ok)
            obj = 0;
    }
    n = fn_80337CD8(&list);
    if (obj != 0) {
        for (i = 0; i < n; i++) {
            Node* node = fn_80337C4C(&list, i);
            if (node != 0) {
                struct { void* p; } r;
                void* x;
                Col c;
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
                fn_80317F38(&r, obj, node->c);
                if (r.p != 0) {
                    x = fn_80317BA4(&r);
                    c.r = color->r;
                    c.g = color->g;
                    c.b = color->b;
                    c.a = color->a;
                    fn_80335558(&x, 0, &c);
                }
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            char* p = (char*)fn_80337C4C(&list, i);
            if (p != 0) {
                Col c;
                unsigned int q;
                c.r = color->r;
                c.g = color->g;
                c.b = color->b;
                c.a = color->a;
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_805556A8);
                q = (unsigned int)(p + 0x3f0);
                if ((q & 3) != 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
                fn_80335558(&q, 0, &c);
                if (p == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_805556A8);
                if (((unsigned int)(p + 0x3f0) & 3) != 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
                fn_80333470(&p, 0);
            }
        }
    }
}
