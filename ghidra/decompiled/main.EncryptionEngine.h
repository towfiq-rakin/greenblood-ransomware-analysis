typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float4
float8
typedef pointer32 ImageBaseOffset32;

typedef int    int4;
typedef long long    longlong;
typedef unsigned int    qword;
typedef char    sbyte;
typedef int    sdword;
typedef int    sqword;
typedef short    sword;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned int    uint4;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned int    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    word;
typedef struct main.EncryptionEngine main.EncryptionEngine, *Pmain.EncryptionEngine;

typedef struct main.KeyManager main.KeyManager, *Pmain.KeyManager;

typedef struct chan struct {} chan struct {}, *Pchan struct {};

typedef struct sync.WaitGroup sync.WaitGroup, *Psync.WaitGroup;

typedef struct struct { encryptedFiles int64; encryptedBytes int64; failedFiles int64; skippedFiles int64 } struct { encryptedFiles int64; encryptedBytes int64; failedFiles int64; skippedFiles int64 }, *Pstruct { encryptedFiles int64; encryptedBytes int64; failedFiles int64; skippedFiles int64 };

typedef struct sync.RWMutex sync.RWMutex, *Psync.RWMutex;

typedef struct chan string chan string, *Pchan string;

typedef struct []uint8 []uint8, *P[]uint8;

typedef struct string.conflict string.conflict, *Pstring.conflict;

typedef struct runtime._type runtime._type, *Pruntime._type;

typedef struct runtime.waitq runtime.waitq, *Pruntime.waitq;

typedef struct runtime.mutex.conflict runtime.mutex.conflict, *Pruntime.mutex.conflict;

typedef struct atomic.Uint64 atomic.Uint64, *Patomic.Uint64;

typedef struct atomic.Int32.conflict atomic.Int32.conflict, *Patomic.Int32.conflict;

struct runtime.mutex.conflict {
    void *key;
};

struct chan struct {} {
    ulonglong qcount;
    ulonglong dataqsiz;
    void *buf;
    ushort elemsize;
    uint4 closed;
    struct runtime._type *elemtype;
    ulonglong sendx;
    ulonglong recvx;
    struct runtime.waitq *recvq;
    struct runtime.waitq *sendq;
    struct runtime.mutex.conflict lock;
};

struct atomic.Int32.conflict {
    int4 v;
};

struct atomic.Uint64 {
    ulonglong v;
};

struct struct { encryptedFiles int64; encryptedBytes int64; failedFiles int64; skippedFiles int64 } {
    longlong encryptedFiles;
    longlong encryptedBytes;
    longlong failedFiles;
    longlong skippedFiles;
};

struct chan string {
    ulonglong qcount;
    ulonglong dataqsiz;
    void *buf;
    ushort elemsize;
    uint4 closed;
    struct runtime._type *elemtype;
    ulonglong sendx;
    ulonglong recvx;
    struct runtime.waitq *recvq;
    struct runtime.waitq *sendq;
    struct runtime.mutex.conflict lock;
};

struct sync.WaitGroup {
    struct atomic.Uint64 state;
    uint4 sema;
    undefined field2_0xc;
    undefined field3_0xd;
    undefined field4_0xe;
    undefined field5_0xf;
};

struct sync.RWMutex {
    /* ignoring dynamic datatype inside composite: -BAD- */
-BAD- w; /* Type 'sync.Mutex.conflict' was deleted */
    uint4 writerSem;
    uint4 readerSem;
    struct atomic.Int32.conflict readerCount;
    struct atomic.Int32.conflict readerWait;
};

struct runtime._type {
    void *size;
    void *ptrdata;
    uint hash;
    uchar tflag;
    uchar align;
    uchar fieldAlign;
    uchar kind;
    void *equal;
    uchar *gcdata;
    uint str;
    uint ptrToThis;
};

struct runtime.waitq {
    void *first;
    void *last;
};

struct main.EncryptionEngine {
    struct main.KeyManager *keyManager;
    struct chan struct {} *workerPool;
    struct sync.WaitGroup wg;
    struct sync.WaitGroup fileWg;
    struct struct { encryptedFiles int64; encryptedBytes int64; failedFiles int64; skippedFiles int64 } stats;
    struct sync.RWMutex statsMutex;
    struct chan string *fileQueue;
    struct chan struct {} *stopChan;
};

struct string.conflict {
    string *__data;
    int __length;
};

struct []uint8 {
    byte *__values;
    ulonglong __count;
    ulonglong __capacity;
};

struct main.KeyManager {
    struct []uint8 encryptionKey;
    struct string.conflict recoveryToken;
    struct string.conflict machineID;
};

