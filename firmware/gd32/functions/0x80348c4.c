// 功能：取 QMI8658 设备地址低七位并左移一位，最多尝试五次单寄存器写入。
// 名称：FUN_080348c4
// 地址：0x80348c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080348c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = 5;
  uVar3 = param_4;
  do {
    iVar1 = FUN_08034844((DAT_200077e0 & 0x7f) << 1,param_1,param_2,param_4,uVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + -1;
    param_4 = 0;
  } while (iVar2 != 0);
  return 0;
}
