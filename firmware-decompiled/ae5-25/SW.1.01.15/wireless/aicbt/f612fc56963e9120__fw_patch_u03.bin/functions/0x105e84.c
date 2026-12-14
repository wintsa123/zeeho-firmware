// 功能：设置模式状态为 2，按当前配置向 0x40506050 合并 0x4000 或 0x44000，再叠加 0x28000。
// 名称：FUN_00105e84
// 地址：0x105e84
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105e84(void)

{
  uint uVar1;

  DAT_0016955a = 2;
  uVar1 = _DAT_40506050 | 0x4000;
  if (DAT_0010e46c == '\x02') {
    uVar1 = _DAT_40506050 | 0x44000;
  }
  _DAT_40506050 = uVar1;
  _DAT_40506050 = _DAT_40506050 | 0x28000;
  return;
}
