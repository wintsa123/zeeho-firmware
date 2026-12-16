// 功能：检查源地址是否已在IPv6组播源过滤集合中：遍历组源列表逐项比较地址，返回匹配结果供msfilter增量处理使用。
// 名称：inet6_mc_check
// 地址：0xc06b302c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inet6_mc_check(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  iVar7 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar7 = *(int *)(param_1 + 0x1c8);
  }
  piVar6 = *(int **)(iVar7 + 0x50);
  if (piVar6 != (int *)0x0) {
    do {
      if (((piVar6[1] == param_2[1] && *param_2 == *piVar6) && piVar6[2] == param_2[2]) &&
          piVar6[3] == param_2[3]) {
        iVar7 = piVar6[7];
        if (iVar7 == 0) {
          return piVar6[6] == 0;
        }
        uVar10 = *(uint *)(iVar7 + 4);
        uVar9 = 0;
        if (uVar10 == 0) goto LAB_c06b30d6;
        uVar8 = 0;
        goto LAB_c06b308e;
      }
      piVar6 = (int *)piVar6[5];
    } while (piVar6 != (int *)0x0);
  }
  return true;
  while (uVar8 = uVar9, uVar9 != uVar10) {
LAB_c06b308e:
    piVar1 = (int *)(iVar7 + 0xc);
    piVar2 = (int *)(iVar7 + 8);
    uVar9 = uVar8 + 1;
    piVar3 = (int *)(iVar7 + 0x10);
    piVar4 = (int *)(iVar7 + 0x14);
    iVar7 = iVar7 + 0x10;
    if (((*param_3 == *piVar2 && param_3[1] == *piVar1) && param_3[2] == *piVar3) &&
        param_3[3] == *piVar4) {
      iVar7 = piVar6[6];
      uVar9 = uVar8;
      if (iVar7 == 1) {
        return true;
      }
      goto LAB_c06b30be;
    }
  }
LAB_c06b30d6:
  iVar7 = piVar6[6];
  if (iVar7 == 1) {
    bVar5 = false;
  }
  else {
LAB_c06b30be:
    bVar5 = iVar7 != 0 || uVar10 <= uVar9;
  }
  return bVar5;
}
