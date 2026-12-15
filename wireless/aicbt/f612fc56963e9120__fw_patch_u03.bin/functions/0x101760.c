// 功能：将首参数低 12 位写入 0x40044094 的位 5 至 16，保持其余位不变。
// 名称：FUN_00101760
// 地址：0x101760
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101760(int param_1)

{
  *_DAT_00101774 = param_1 << 5 & _DAT_0010177c | *_DAT_00101774 & _DAT_00101778;
  return;
}
