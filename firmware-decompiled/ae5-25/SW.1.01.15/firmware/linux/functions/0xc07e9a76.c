// 功能：功能未能确认；可见对 crypto_alloc_shash 的调用。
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
