// SPDX-License-Identifier: GPL-2.0-only

#define pr_fmt(fmt) KBUILD_MODNAME ": " fmt

#include <bselftest.h>
#include <net.h>

BSELFTEST_GLOBALS();

static void test_ethaddr(void)
{
	static const u8 expected[ETH_ALEN] = { 0x02, 0x23, 0x45, 0x67, 0x89, 0xab };
	struct ethaddr ethaddr;

	ethaddr = ethaddr_from_words(cpu_to_le32(0x67452302), cpu_to_le16(0xab89));
	assert_cond(!memcmp(ethaddr.addr, expected, ETH_ALEN));

	ethaddr = ethaddr_from_words(cpu_to_be32(0x02234567), cpu_to_be16(0x89ab));
	assert_cond(!memcmp(ethaddr.addr, expected, ETH_ALEN));

	ethaddr = ethaddr_from_words(cpu_to_be16(0x0223), cpu_to_be32(0x456789ab));
	assert_cond(!memcmp(ethaddr.addr, expected, ETH_ALEN));

	ethaddr = ethaddr_from_words(cpu_to_le16(0x2302), cpu_to_le32(0xab896745));
	assert_cond(!memcmp(ethaddr.addr, expected, ETH_ALEN));
}
bselftest(core, test_ethaddr);
