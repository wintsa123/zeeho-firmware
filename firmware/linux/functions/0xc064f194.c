// 功能：xt limit 匹配器：基于每规则独立的 token bucket 状态，加锁扣减 credit 判断是否允许通过（rate/burst），未超限返回 1 匹配、超限返回 0。
// 名称：limit_mt
// 地址：0xc064f194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 limit_mt(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_88 [128];

  iVar6 = *(int *)(param_2 + 4);
  piVar4 = *(int **)(iVar6 + 0x18);
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -30000;
  uVar5 = piVar4[1] + (-30000 - iVar2) * 0x100;
  piVar4[1] = uVar5;
  uVar3 = *(uint *)(iVar6 + 0x10);
  if (uVar3 < uVar5) {
    piVar4[1] = uVar3;
    uVar5 = uVar3;
  }
  if (uVar5 < *(uint *)(iVar6 + 0x14)) {
    __local_bh_enable_ip(0xc064f1f4,0x200);
    return 0;
  }
  piVar4[1] = uVar5 - *(uint *)(iVar6 + 0x14);
  __local_bh_enable_ip(0xc064f1e2,0x200);
  return 1;
}
