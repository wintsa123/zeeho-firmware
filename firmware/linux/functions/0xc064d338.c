// 功能：批量注册 xt matches 数组：顺序调用 xt_register_match，失败时逆序回滚并返回错误码。
// 名称：xt_register_matches
// 地址：0xc064d338
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_register_matches(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = param_1;
  if (param_2 != 0) {
    do {
      iVar1 = xt_register_match(iVar3);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar3 = iVar2 * 0x48 + param_1;
        do {
          iVar3 = iVar3 + -0x48;
          xt_unregister_match(iVar3);
        } while (iVar3 != param_1);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x48;
    } while (param_2 != iVar2);
  }
  return 0;
}
