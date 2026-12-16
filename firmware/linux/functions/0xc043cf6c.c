// 功能：调用已注册控制台驱动输出一段文本：遍历 console_drivers，按控制台标志和级别筛选后调用驱动 write 回调。
// 名称：call_console_drivers.constprop.0
// 地址：0xc043cf6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void call_console_drivers_constprop_0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  for (iVar3 = _DAT_c0839cb4; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
    if ((_DAT_c0839cb8 == iVar3 || _DAT_c0839cb8 == 0) &&
       ((int)((uint)*(ushort *)(iVar3 + 0x28) << 0x1d) < 0)) {
      if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
        uVar2 = 0xc0839cbc;
        uVar1 = param_3;
        if ((int)((uint)*(ushort *)(iVar3 + 0x28) << 0x19) < 0) {
          uVar2 = param_1;
          uVar1 = param_2;
        }
        (**(code **)(iVar3 + 0x10))(iVar3,uVar2,uVar1);
      }
    }
  }
  return;
}
