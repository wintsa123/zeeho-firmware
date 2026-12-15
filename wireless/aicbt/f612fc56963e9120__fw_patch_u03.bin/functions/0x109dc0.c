// 功能：向 0x40044100 写入单比特掩码 0x04000000。
// 名称：FUN_00109dc0
// 地址：0x109dc0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109dc0(void)

{
  *_DAT_00109dcc = 0x4000000;
  return;
}
