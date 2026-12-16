// 功能：注册IPv4 AH错误回调的处理函数。
// 名称：xfrm4_ah_err
// 地址：0xc06896d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_ah_err(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c0802ef8;
  while ((iVar2 != 0 && (iVar1 = (**(code **)(iVar2 + 0xc))(param_1,param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0x10);
  }
  return;
}
