// 功能：批量注册钩子数组：按顺序逐个调用 nf_register_net_hook，某项失败时按逆序回滚已注册的前项并返回错误码。
// 名称：nf_register_net_hooks
// 地址：0xc0649c88
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_register_net_hooks(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if (param_3 != 0) {
    iVar2 = 0;
    iVar3 = param_2;
    do {
      iVar1 = nf_register_net_hook(param_1,iVar3);
      iVar3 = iVar3 + 0x20;
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar3 = param_2 + (iVar2 + -1) * 0x20;
        do {
          nf_unregister_net_hook(param_1,iVar3);
          bVar4 = iVar3 != param_2;
          iVar3 = iVar3 + -0x20;
        } while (bVar4);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (param_3 != iVar2);
  }
  return 0;
}
