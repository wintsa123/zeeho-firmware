// 功能：批量注销钩子数组：从最后一个元素向前逐个调用 nf_unregister_net_hook。
// 名称：nf_unregister_net_hooks
// 地址：0xc0649c64
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_net_hooks(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_3 == 0) {
    return;
  }
  iVar1 = param_2 + (param_3 + -1) * 0x20;
  do {
    nf_unregister_net_hook(param_1,iVar1);
    bVar2 = iVar1 != param_2;
    iVar1 = iVar1 + -0x20;
  } while (bVar2);
  return;
}
