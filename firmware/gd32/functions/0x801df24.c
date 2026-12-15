// 功能：距上次处理超过 100 个计时单位时更新节拍，调用 0x801ded8 推进 RS485 发送。
// 名称：FUN_0801df24
// 地址：0x801df24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801df24(void)

{
  int iVar1;

  iVar1 = FUN_0803e578();
  if (100 < (uint)(iVar1 - _DAT_200017b4)) {
    _DAT_200017b4 = FUN_0803e578();
    FUN_08032ea4(0);
    FUN_0801ded8();
  }
  return;
}
