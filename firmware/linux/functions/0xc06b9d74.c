// 功能：在全局flowlabel哈希表中按label、属主与目的地址查找现有项：RCU/BH保护下比较各字段并递增引用计数。
// 名称：fl_lookup.constprop.0
// 地址：0xc06b9d74
// 组件：Linux
// 反编译器：Ghidra 12.2

int fl_lookup_constprop_0(uint param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  for (piVar4 = *(int **)(&DAT_c084f084 + (param_1 >> 0x18) * 4); piVar4 != (int *)0x0;
      piVar4 = (int *)*piVar4) {
    if (param_1 == piVar4[1]) {
      piVar3 = piVar4 + 2;
      HintPreloadData(piVar3);
      goto LAB_c06b9db2;
    }
  }
  goto LAB_c06b9dda;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
    if (bVar1) break;
LAB_c06b9db2:
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c06b9dca;
  }
  *piVar3 = iVar2 + 1;
LAB_c06b9dca:
  if (iVar2 != 0) {
    __local_bh_enable_ip(0xc06b9dda,0x200);
    return (int)piVar4;
  }
LAB_c06b9dda:
  __local_bh_enable_ip(0xc06b9dda,0x200);
  return 0;
}
