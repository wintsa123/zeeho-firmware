// 功能：在策略表中查找 IPv6 路由：用 fib6_lookup 匹配前缀，处理本地地址与多路径选择后返回或分配 rt6_info。
// 名称：ip6_pol_route_lookup
// 地址：0xc06a3bac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_pol_route_lookup(int param_1,int param_2,int *param_3,uint param_4)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_30;
  uint uStack_2c;

  uStack_2c = param_4;
  if ((int)((uint)*(byte *)((int)param_3 + 0xf) << 0x1d) < 0) {
    uStack_2c = param_4 & 0xfffffffe;
  }
  *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) + 0x200;
  uVar9 = uStack_2c & 1;
  piVar3 = (int *)fib6_lookup(param_2 + 0xc,param_3 + 8,param_3 + 0xc);
  iVar7 = *param_3;
  iStack_30 = piVar3[3];
  if (iVar7 == 0) goto LAB_c06a3cea;
LAB_c06a3bfc:
  if (iStack_30 == 0) goto LAB_c06a3d0e;
  iVar4 = iStack_30;
  iVar8 = 0;
LAB_c06a3c0c:
  do {
    iVar5 = *(int *)(iVar4 + 0xc);
    if (iVar7 == 0) {
      iVar5 = ipv6_chk_addr(param_1,param_3 + 0xc,iVar5,uVar9);
      if (iVar5 == 0) goto LAB_c06a3c48;
      goto LAB_c06a3c5e;
    }
    if (iVar7 == *(int *)(iVar5 + 0xc0)) goto LAB_c06a3c5e;
    if (*(int *)(iVar5 + 0x140) << 0x1c < 0) {
      if ((*(int **)(iVar4 + 200) == (int *)0x0) ||
         (iVar7 != *(int *)(**(int **)(iVar4 + 200) + 0xc0))) {
        if (uVar9 == 0) {
          if (iVar8 == 0) goto LAB_c06a3cc0;
          if (iVar7 != *(int *)(**(int **)(iVar8 + 200) + 0xc0)) {
            iVar8 = iVar4;
          }
        }
      }
      else {
LAB_c06a3cc0:
        iVar8 = iVar4;
      }
    }
LAB_c06a3c48:
    piVar1 = (int *)(iVar4 + 0x50);
    iVar4 = *piVar1;
  } while (*piVar1 != 0);
  if (iVar7 == 0) {
LAB_c06a3d14:
    iVar4 = iStack_30;
  }
  else {
    iVar4 = iVar8;
    if (iVar8 == 0) {
LAB_c06a3d0e:
      if (uVar9 != 0) {
        iVar4 = *(int *)(param_1 + 0x3bc);
        if (*(int *)(iVar4 + 0x74) == 0) goto LAB_c06a3c72;
        if (*param_3 != 0) goto LAB_c06a3c72;
        goto LAB_c06a3d42;
      }
      goto LAB_c06a3d14;
    }
  }
LAB_c06a3c5e:
  if (*(int *)(iVar4 + 0x74) == 0) goto LAB_c06a3c6a;
  if (*param_3 != 0) goto LAB_c06a3c6a;
LAB_c06a3d42:
  iStack_30 = iVar4;
  do {
    iVar4 = rt6_multipath_select(iStack_30,param_3,0,uStack_2c);
LAB_c06a3c6a:
    do {
      if (*(int *)(param_1 + 0x3bc) != iVar4) {
LAB_c06a3c82:
        piVar3 = (int *)(iVar4 + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        *piVar3 = *piVar3 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0xffff8ad0;
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
        __local_bh_enable_ip(0xc06a3c82,0x200);
        return iVar4;
      }
LAB_c06a3c72:
      uVar6 = (uint)*(ushort *)((int)piVar3 + 0x12);
      do {
        if ((int)(uVar6 << 0x1f) < 0) goto LAB_c06a3c82;
        piVar3 = (int *)*piVar3;
        uVar6 = (uint)*(ushort *)((int)piVar3 + 0x12);
      } while (-1 < (int)(uVar6 << 0x1d));
      if (piVar3 == (int *)0x0) goto LAB_c06a3c82;
      iStack_30 = piVar3[3];
      iVar7 = *param_3;
      if (iVar7 != 0) goto LAB_c06a3bfc;
LAB_c06a3cea:
      iVar4 = iStack_30;
      if (((param_3[0xc] != 0 || param_3[0xd] != 0) || param_3[0xe] != 0) || param_3[0xf] != 0) {
        if (iStack_30 != 0) {
          iVar8 = iVar7;
          goto LAB_c06a3c0c;
        }
        if (_DAT_00000074 != 0) break;
        iVar4 = 0;
        goto LAB_c06a3c6a;
      }
    } while (*(int *)(iStack_30 + 0x74) == 0);
  } while( true );
}
