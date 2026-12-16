// 功能：查找队列句柄并调用接收例程，把无效句柄或接收失败映射为状态 2。
// 名称：FUN_0803b8a0
// 地址：0x803b8a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b8a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009ac4 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803dd84();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
