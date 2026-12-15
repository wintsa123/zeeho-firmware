// 功能：执行 IPv6 策略路由规则查找：遍历规则表并按规则动作解析路由目的项，失败时释放。
// 名称：fib6_rule_lookup
// 地址：0xc06a7a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_rule_lookup(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = (*param_4)(param_1,*(undefined4 *)(param_1 + 0x3e0),param_2,param_3);
  if (*(short *)(iVar2 + 0x34) != -0xb) {
    return iVar2;
  }
  dst_release();
  iVar2 = *(int *)(param_1 + 0x3bc);
  piVar3 = (int *)(iVar2 + 0x40);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return iVar2;
}
