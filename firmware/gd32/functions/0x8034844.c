// 功能：通过总线通道 2 写入给定设备的寄存器和单字节值，检查通道状态。
// 名称：FUN_08034844
// 地址：0x8034844
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08034844(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_11 [5];

  local_11[0] = param_3;
  iVar1 = FUN_0803ce34(2);
  if (iVar1 == 0) {
    iVar1 = FUN_0803c7b0(2,param_1,param_2,local_11,1,1);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    FUN_0803ce50(2);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
