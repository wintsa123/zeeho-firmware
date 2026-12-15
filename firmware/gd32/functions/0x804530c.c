// 功能：检查车辆状态与同步就绪标志，结合系统节拍更新倒挡切换提示和音频。
// 名称：FUN_0804530c
// 地址：0x804530c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804530c(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08021584();
  if ((iVar1 == 9) || (iVar1 = FUN_08028764(), iVar1 == 1)) {
    iVar1 = FUN_0803e584();
    if (1000 < (uint)(iVar1 - _DAT_2000e774)) {
      _DAT_2000e774 = FUN_0803e584();
      uVar2 = FUN_0801b78c();
      if ((DAT_2000e670 != uVar2) && (DAT_2000e670 = (byte)uVar2, uVar2 == 1)) {
        FUN_080308ac(0xe,0xb,1);
      }
      FUN_0802c380(uVar2);
    }
  }
  else {
    DAT_2000e670 = 0;
    _DAT_2000e774 = FUN_0803e584();
  }
  return;
}
