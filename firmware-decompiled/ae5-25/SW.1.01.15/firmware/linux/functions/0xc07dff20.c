// 功能：功能未能确认；可见对 hasExclusiveAccess 的调用。
// 名称：__kuser_cmpxchg
// 地址：0xc07dff20
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kuser_cmpxchg(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  do {
    iVar2 = *param_3 - param_1;
    bVar3 = iVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *param_3 = param_2;
      }
    }
  } while (bVar3 && iVar2 == 1);
  return -iVar2;
}
