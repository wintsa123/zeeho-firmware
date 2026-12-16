// 功能：批量注册 xt targets 数组：顺序调用 xt_register_target，失败时逆序注销已注册项并返回错误码。
// 名称：xt_register_targets
// 地址：0xc064d24c
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_register_targets(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = param_1;
  if (param_2 != 0) {
    do {
      iVar1 = xt_register_target(iVar3);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar3 = iVar2 * 0x48 + param_1;
        do {
          iVar3 = iVar3 + -0x48;
          xt_unregister_target(iVar3);
        } while (iVar3 != param_1);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x48;
    } while (param_2 != iVar2);
  }
  return 0;
}
