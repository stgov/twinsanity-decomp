#define _GNU_SOURCE
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <dlfcn.h>
#include <errno.h>

static int (*real_xstat)(int vers, const char *name, struct stat *buf) = NULL;
static int (*real_fxstat)(int vers, int fd, struct stat *buf) = NULL;
static int (*real_lxstat)(int vers, const char *name, struct stat *buf) = NULL;
static int (*real_xstat64)(int vers, const char *name, struct stat64 *buf) = NULL;
static int (*real_fxstat64)(int vers, int fd, struct stat64 *buf) = NULL;
static int (*real_lxstat64)(int vers, const char *name, struct stat64 *buf) = NULL;

static void init(void) {
    if (!real_xstat64) {
        real_xstat = dlsym(RTLD_NEXT, "__xstat");
        real_fxstat = dlsym(RTLD_NEXT, "__fxstat");
        real_lxstat = dlsym(RTLD_NEXT, "__lxstat");
        real_xstat64 = dlsym(RTLD_NEXT, "__xstat64");
        real_fxstat64 = dlsym(RTLD_NEXT, "__fxstat64");
        real_lxstat64 = dlsym(RTLD_NEXT, "__lxstat64");
    }
}

int __xstat(int vers, const char *name, struct stat *buf) {
    init();
    struct stat64 st;
    int ret = real_xstat64(vers, name, &st);
    if (ret != 0) return ret;

    buf->st_dev = st.st_dev;
    buf->st_ino = (ino_t)(st.st_ino & 0x7fffffff);
    buf->st_mode = st.st_mode;
    buf->st_nlink = st.st_nlink;
    buf->st_uid = st.st_uid;
    buf->st_gid = st.st_gid;
    buf->st_rdev = st.st_rdev;
    buf->st_size = st.st_size;
    buf->st_blksize = st.st_blksize;
    buf->st_blocks = st.st_blocks;
    buf->st_atime = st.st_atime;
    buf->st_mtime = st.st_mtime;
    buf->st_ctime = st.st_ctime;
    return 0;
}

int __fxstat(int vers, int fd, struct stat *buf) {
    init();
    struct stat64 st;
    int ret = real_fxstat64(vers, fd, &st);
    if (ret != 0) return ret;

    buf->st_dev = st.st_dev;
    buf->st_ino = (ino_t)(st.st_ino & 0x7fffffff);
    buf->st_mode = st.st_mode;
    buf->st_nlink = st.st_nlink;
    buf->st_uid = st.st_uid;
    buf->st_gid = st.st_gid;
    buf->st_rdev = st.st_rdev;
    buf->st_size = st.st_size;
    buf->st_blksize = st.st_blksize;
    buf->st_blocks = st.st_blocks;
    buf->st_atime = st.st_atime;
    buf->st_mtime = st.st_mtime;
    buf->st_ctime = st.st_ctime;
    return 0;
}

int __lxstat(int vers, const char *name, struct stat *buf) {
    init();
    struct stat64 st;
    int ret = real_lxstat64(vers, name, &st);
    if (ret != 0) return ret;

    buf->st_dev = st.st_dev;
    buf->st_ino = (ino_t)(st.st_ino & 0x7fffffff);
    buf->st_mode = st.st_mode;
    buf->st_nlink = st.st_nlink;
    buf->st_uid = st.st_uid;
    buf->st_gid = st.st_gid;
    buf->st_rdev = st.st_rdev;
    buf->st_size = st.st_size;
    buf->st_blksize = st.st_blksize;
    buf->st_blocks = st.st_blocks;
    buf->st_atime = st.st_atime;
    buf->st_mtime = st.st_mtime;
    buf->st_ctime = st.st_ctime;
    return 0;
}

int __xstat64(int vers, const char *name, struct stat64 *buf) {
    init();
    int ret = real_xstat64(vers, name, buf);
    if (ret != 0) return ret;
    buf->st_ino = buf->st_ino & 0x7fffffff;
    return 0;
}

int __fxstat64(int vers, int fd, struct stat64 *buf) {
    init();
    int ret = real_fxstat64(vers, fd, buf);
    if (ret != 0) return ret;
    buf->st_ino = buf->st_ino & 0x7fffffff;
    return 0;
}

int __lxstat64(int vers, const char *name, struct stat64 *buf) {
    init();
    int ret = real_lxstat64(vers, name, buf);
    if (ret != 0) return ret;
    buf->st_ino = buf->st_ino & 0x7fffffff;
    return 0;
}
