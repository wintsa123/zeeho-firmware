// 功能：IPv6 IPComp协议错误处理：经xfrm协议err回调更新IPComp错误计数。
// 名称：xfrm6_ipcomp_err
// 地址：0xc06bbcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_ipcomp_err(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c08031b0;
  while ((iVar2 != 0 &&
         (iVar1 = (**(code **)(iVar2 + 8))(param_1,param_2,param_3,param_4,param_5,param_6),
         iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  return;
}
