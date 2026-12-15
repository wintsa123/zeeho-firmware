// 功能：检查 VHAL 同步状态，按条件提交 VEHICLE_INFO3 信号，涉及缓存 0x20006995。
// 名称：FUN_0802b204
// 地址：0x802b204
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802b204(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006995 != param_1) {
      _DAT_20006995 = (ushort)param_1;
      FUN_0802af30(0x2c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
