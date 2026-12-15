// 功能：判断收到的组播包源地址是否被socket的源过滤允许：在socket的ips_mc_list中查找组，按INCLUDE_EXCLUDE模式判定源是否匹配。
// 名称：ip_mc_sf_allow
// 地址：0xc067c968
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_mc_sf_allow(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;

  if ((param_2 & 0xf0) != 0xe0) {
    return 1;
  }
  piVar5 = *(int **)(param_1 + 500);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return (*(byte *)(param_1 + 0x1e4) & 0x7f) >> 6;
    }
    if ((piVar5[1] == param_2) && (piVar5[3] == param_4)) break;
    piVar5 = (int *)*piVar5;
  }
  iVar7 = piVar5[4];
  iVar2 = piVar5[5];
  uVar1 = (uint)(iVar7 == 0);
  if (iVar2 == 0) {
    return uVar1;
  }
  uVar6 = *(uint *)(iVar2 + 4);
  uVar4 = 0;
  if (uVar6 != 0) {
    piVar5 = (int *)(iVar2 + 0xc);
    uVar3 = 0;
    do {
      piVar5 = piVar5 + 1;
      uVar4 = uVar3 + 1;
      if (*piVar5 == param_3) {
        uVar4 = uVar3;
        if (iVar7 == 1) {
          return 1;
        }
        goto LAB_c067c9cc;
      }
      uVar3 = uVar4;
    } while (uVar4 != uVar6);
  }
  if (iVar7 == 1) {
    uVar1 = 0;
  }
  else {
LAB_c067c9cc:
    if (uVar6 <= uVar4) {
      uVar1 = 0;
    }
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
