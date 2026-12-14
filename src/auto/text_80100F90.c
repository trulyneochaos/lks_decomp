// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VF90 { virtual void v0(); virtual void v1(); virtual void v2(void *, int); virtual void v3(); virtual void *v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual float v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void *v39(); virtual void *v40(); virtual void *v41(); virtual void *v42(); virtual void *v43(); virtual void *v44(); virtual void *v45(); virtual void v46(void *, int); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(void *, int); virtual void *v54(); virtual void *v55(); virtual void *v56(); virtual void v57(void *, int);  };
typedef void (*VFn)(void *, int);
struct VTab { char pad[0xe4]; VFn f34; };
extern float lbl_8055A190;

extern "C" int fn_800FBB5C(void *);
extern "C" void fn_80100F90(char *self, VF90 *a, VF90 *b)
{
    int s;

    if (*(unsigned char *)(self + 0xa50)) {
        void *obj;

        if (*(void **)(self + 0x90))
            s = fn_800FBB5C(*(void **)(self + 0x90));
        else
            s = 0;
        if (s) {
            if (*(unsigned char *)(self + 0xa2))
                goto end;
            if (*(unsigned char *)(self + 0xa50)) {
                if (((VF90 *)self)->v13() < lbl_8055A190)
                    goto bside;
            }
            {
                VF90 *o = a;
                o->v57(o->v54(), s);
            }
            goto end;
        bside:
            {
                VF90 *o = b;
                o->v57(o->v54(), s);
            }
        end:;
        }
    }
}
