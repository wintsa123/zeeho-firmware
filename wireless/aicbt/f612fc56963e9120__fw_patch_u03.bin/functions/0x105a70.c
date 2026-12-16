// 功能：首参数为 1、2 时分别向 0x40044100 写 0x02000000、0x01000000，其他值不写入。
// 名称：FUN_00105a70
// 地址：0x105a70
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105a70(int param_1)

{
  if (param_1 == 1) {
    *_DAT_00105a90 = 0x2000000;
  }
  else if (param_1 == 2) {
    *_DAT_00105a90 = 0x1000000;
  }
  return;
}
