// 功能：在周期监测超时后从异常栈帧提取 PC 和 LR，分别交给备份寄存器保存。
// 名称：FUN_0803aaa0
// 地址：0x803aaa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803aaa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08021584();
  if (((iVar1 == 9) && (DAT_20007f8c == '\0')) &&
     (_DAT_20007f88 = _DAT_20007f88 + 1, 0x17b < _DAT_20007f88)) {
    _DAT_20007f88 = 0;
    DAT_20007f8c = '\x01';
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    FUN_08049054(*(undefined4 *)(param_1 + 0x18));
    FUN_08049092(uVar2);
  }
  return;
}
