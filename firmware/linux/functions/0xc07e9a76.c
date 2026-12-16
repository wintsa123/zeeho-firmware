// 功能：初始化内核 CRC32C 实现：通过 crypto_alloc_shash 分配名为 crc32c 的哈希算法句柄并返回其状态。
// 名称：libcrc32c_mod_init
// 地址：0xc07e9a76
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint libcrc32c_mod_init(void)

{
  uint uVar1;
  undefined4 in_r3;

  uVar1 = crypto_alloc_shash("crc32c",0,0,in_r3,in_r3);
  _DAT_c08480e0 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
