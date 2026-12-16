// 功能：按sockaddr查找单个icsk：解析地址族，调用__inet_lookup_established/__inet_lookup_listener（或IPv6版本），校验cookie后返回socket。
// 名称：inet_diag_find_one_icsk
// 地址：0xc0687254
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_diag_find_one_icsk(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (*param_3 == '\x02') {
    uVar6 = *(undefined4 *)(param_3 + 0xc);
    uVar1 = *(undefined2 *)(param_3 + 10);
    uVar7 = *(ushort *)(param_3 + 8) << 8 | *(ushort *)(param_3 + 8) >> 8;
    uVar9 = *(undefined4 *)(param_3 + 0x1c);
    uVar10 = *(undefined4 *)(param_3 + 0x2c);
    iVar3 = __inet_lookup_established(param_1,param_2,uVar9,uVar1,uVar6,uVar7,uVar10);
    if (iVar3 != 0) goto LAB_c06872be;
    iVar3 = __inet_lookup_listener(param_1,param_2,0,0,uVar9,uVar1,uVar6,uVar7,uVar10);
    if (iVar3 == 0) {
      return -2;
    }
    piVar5 = (int *)(iVar3 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar8 = *piVar5;
      if (iVar8 == 0) goto joined_r0xc0687366;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar8 + 1;
  }
  else {
    if (*param_3 != '\n') {
      return -0x16;
    }
    if ((*(int *)(param_3 + 0x24) != -0x10000 ||
         (*(int *)(param_3 + 0x1c) != 0 || *(int *)(param_3 + 0x20) != 0)) ||
       ((*(int *)(param_3 + 0xc) != 0 || *(int *)(param_3 + 0x10) != 0) ||
        *(int *)(param_3 + 0x14) != -0x10000)) {
      iVar3 = inet6_lookup(param_1,param_2,0,0,param_3 + 0x1c,*(undefined2 *)(param_3 + 10),
                           param_3 + 0xc,*(undefined2 *)(param_3 + 8),
                           *(undefined4 *)(param_3 + 0x2c));
      goto LAB_c06872be;
    }
    uVar6 = *(undefined4 *)(param_3 + 0x2c);
    uVar9 = *(undefined4 *)(param_3 + 0x18);
    uVar10 = *(undefined4 *)(param_3 + 0x28);
    uVar7 = *(ushort *)(param_3 + 8) << 8 | *(ushort *)(param_3 + 8) >> 8;
    uVar1 = *(undefined2 *)(param_3 + 10);
    iVar3 = __inet_lookup_established(param_1,param_2,uVar10,uVar1,uVar9,uVar7,uVar6);
    if (iVar3 != 0) goto LAB_c06872be;
    iVar3 = __inet_lookup_listener(param_1,param_2,0,0,uVar10,uVar1,uVar9,uVar7,uVar6);
    if (iVar3 == 0) {
      return -2;
    }
    piVar5 = (int *)(iVar3 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar8 = *piVar5;
      if (iVar8 == 0) goto joined_r0xc0687366;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar8 + 1;
  }
joined_r0xc0687366:
  if (iVar8 == 0) {
    return -2;
  }
LAB_c06872be:
  if (iVar3 == 0) {
    return -2;
  }
  iVar4 = sock_diag_check_cookie(iVar3,param_3 + 0x30);
  iVar8 = iVar3;
  if (iVar4 != 0) {
    iVar8 = -2;
    sock_gen_put(iVar3);
  }
  return iVar8;
}
