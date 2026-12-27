#ifndef RTW_MEMCPY_COMPAT_H
#define RTW_MEMCPY_COMPAT_H

#include <linux/version.h>

#if LINUX_VERSION_CODE >= KERNEL_VERSION(7, 2, 0)
#define strncpy memcpy
#endif

#endif
