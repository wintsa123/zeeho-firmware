// 功能：读取 0x10df08 的无符号字值，判断是否小于 2。
// 名称：FUN_00101780
// 地址：0x101780
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00101780(void)

{
  return *_DAT_00101790 < 2;
}
