// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V8004F494 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
};
#pragma cplusplus reset

typedef struct Cls8004F494 {
    void *vtable;
} Cls8004F494;

float fn_8004F494(Cls8004F494 *self)
{
    unsigned int a, b;
    float x;
    a = ((unsigned int (*)(Cls8004F494 *))((void **)self->vtable)[0x36])(self);
    x = (float)a;
    if (x < 0.0f) {
        return 1.0f;
    }
    b = ((unsigned int (*)(Cls8004F494 *))((void **)self->vtable)[0x35])(self);
    return (float)b / x;
}
