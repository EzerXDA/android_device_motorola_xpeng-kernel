/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/*
 * Wrapper over bionic's uapi/linux/socket.h: also provide
 * struct __kernel_sockaddr_storage (expected by QTI data-ipa-cfg-mgr
 * IPACM_Netlink.h when #define sockaddr_storage __kernel_sockaddr_storage).
 */
#include_next <linux/socket.h>

#ifndef _XPENG_KERNEL_SOCKADDR_STORAGE_DEFINED
#define _XPENG_KERNEL_SOCKADDR_STORAGE_DEFINED
struct __kernel_sockaddr_storage {
	union {
		struct {
			__kernel_sa_family_t ss_family;
			char __data[_K_SS_MAXSIZE - sizeof(unsigned short)];
		};
		void *__align;
	};
};
#endif
