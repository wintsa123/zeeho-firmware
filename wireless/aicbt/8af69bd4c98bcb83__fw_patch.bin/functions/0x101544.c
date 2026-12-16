// 功能：保留 0x40343048 的最高位并将其余位清零，返回 0 或 0x80000000。
// 名称：FUN_00101544
// 地址：0x101544
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101544(void)

{
  return *_DAT_00101550 & 0x80000000;
}
