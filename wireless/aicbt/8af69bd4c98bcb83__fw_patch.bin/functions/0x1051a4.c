// 功能：向 0x40044100 写入单比特掩码 0x08000000。
// 名称：FUN_001051a4
// 地址：0x1051a4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001051a4(void)

{
  *_DAT_001051b0 = 0x8000000;
  return;
}
