// 功能：按方向调整目标频率区间，先调用 0xf263c8 寻找配置，返回零时再调用 0xf26290。
// 名称：FUN_00f28c30
// 地址：0xf28c30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f28c30(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = -0xfa3e8;
  iVar4 = 0xfa3e8;
  iVar1 = iVar3;
  if (param_4 != 0) {
    iVar1 = 25000;
  }
  if (param_4 == 0) {
    iVar2 = iVar3;
  }
  else {
    iVar2 = iVar4;
  }
  iVar1 = FUN_00f263c8(iVar1 + param_1,iVar2 + param_1,param_2,param_3);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = iVar3;
  if (param_4 != 0) {
    iVar1 = 25000;
  }
  if (param_4 == 0) {
    iVar4 = iVar3;
  }
  FUN_00f26290(iVar1 + param_1,iVar4 + param_1,param_2,param_3);
  return;
}
