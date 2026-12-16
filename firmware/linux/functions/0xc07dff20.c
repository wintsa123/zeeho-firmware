// 功能：用户态 32 位原子比较交换(__kuser_cmpxchg)：循环比较 *param_3 与 param_1(期望值)，相等时检查独占访问 hasExclusiveAccess(*param_3) 并写入 param_2(新值)；成功返回0，否则返回 -1 供用户态重试。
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
