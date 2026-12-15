// 功能：同步后比较 0x20006997 处的半字，变化时更新并提交信号 0x2c。0x8042604 在充电统计路径传入 0x2000e554 的低 16 位。
// 名称：FUN_0802b238
// 地址：0x802b238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802b238(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006997 != param_1) {
      _DAT_20006997 = (ushort)param_1;
      FUN_0802af30(0x2c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
