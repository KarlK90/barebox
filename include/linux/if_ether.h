/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _LINUX_IF_ETHER_H
#define _LINUX_IF_ETHER_H

#include <linux/types.h>

#define ETH_ALEN	6	/* Octets in an Ethernet address */

struct ethaddr {
	u8 addr[ETH_ALEN];
};

#endif /* _LINUX_IF_ETHER_H */
