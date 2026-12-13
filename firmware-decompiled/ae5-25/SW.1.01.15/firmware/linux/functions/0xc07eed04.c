// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xt_net_init
// 地址：0xc07eed04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_net_init(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x640;
  do {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iVar1 + 8;
  } while (iVar1 != param_1 + 0x6a8);
  return 0;
}
