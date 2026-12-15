// 功能：IPv6 目的路由解析收尾：选择源地址、调用 ip6_route_output_flags 输出路由并检查源地址。
// 名称：ip6_dst_lookup_tail
// 地址：0xc06992a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_dst_lookup_tail(int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *apiStack_88 [3];
  int *piStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [44];

  iVar9 = *param_3;
  if (((param_4[0xc] == 0 && param_4[0xd] == 0) && param_4[0xe] == 0) && param_4[0xf] == 0) {
    uVar7 = 0;
    if (iVar9 != 0) {
      iVar11 = (int)*(short *)(iVar9 + 0x34);
      if (iVar11 != 0) goto LAB_c06992d6;
      if (param_2 != 0) goto LAB_c0699340;
      iVar11 = iVar9;
LAB_c0699364:
      if (*(int *)(iVar11 + 0xb8) == 0) {
        uVar6 = 0;
        if (*(undefined4 **)(iVar11 + 200) != (undefined4 *)0x0) {
          uVar6 = **(undefined4 **)(iVar11 + 200);
        }
LAB_c0699536:
        apiStack_88[0] = param_4 + 0xc;
        iVar11 = ipv6_dev_get_saddr(param_1,uVar6,param_4 + 8,uVar7);
        if (iVar11 != 0) {
LAB_c0699548:
          iVar9 = *param_3;
          goto LAB_c06992d6;
        }
      }
      else {
        iVar3 = *(int *)(iVar11 + 0xac);
        iVar4 = *(int *)(iVar11 + 0xb0);
        iVar8 = *(int *)(iVar11 + 0xb4);
        param_4[0xc] = *(int *)(iVar11 + 0xa8);
        param_4[0xd] = iVar3;
        param_4[0xe] = iVar4;
        param_4[0xf] = iVar8;
      }
      if (iVar9 == 0) goto LAB_c0699562;
      iVar9 = *param_3;
LAB_c069937e:
      uVar6 = 0;
      if (*param_4 != 0) {
        uVar6 = 1;
      }
      goto LAB_c0699386;
    }
    iVar11 = ip6_route_output_flags(param_1,param_2,param_4,0);
    *param_3 = iVar11;
    if (*(short *)(iVar11 + 0x34) == 0) {
      if (param_2 != 0) goto LAB_c0699342;
LAB_c069935a:
      uVar6 = 0;
      if (iVar11 != 0) goto LAB_c0699364;
      goto LAB_c0699536;
    }
    if (param_2 != 0) {
LAB_c0699340:
      iVar11 = iVar9;
LAB_c0699342:
      iVar3 = 0;
      if ((1 << *(sbyte *)(param_2 + 0x12) & 0xffffefbfU) != 0) {
        iVar3 = *(int *)(param_2 + 0x1c8);
      }
      uVar7 = (*(ushort *)(iVar3 + 0x3e) & 0x3ff) >> 7;
      goto LAB_c069935a;
    }
    apiStack_88[0] = param_4 + 0xc;
    iVar11 = ipv6_dev_get_saddr(param_1,0,param_4 + 8,0);
    if (iVar11 != 0) goto LAB_c0699548;
LAB_c0699562:
    iVar9 = *param_3;
    if (*(short *)(iVar9 + 0x34) == 0) goto LAB_c069937e;
    dst_release(iVar9);
    *param_3 = 0;
    uVar6 = 0;
    if (*param_4 != 0) {
      uVar6 = 1;
    }
LAB_c0699580:
    iVar9 = ip6_route_output_flags(param_1,param_2,param_4,uVar6);
    *param_3 = iVar9;
  }
  else {
    uVar6 = 0;
LAB_c0699386:
    if (iVar9 == 0) goto LAB_c0699580;
  }
  iVar11 = (int)*(short *)(iVar9 + 0x34);
  if (iVar11 == 0) {
    *(int *)(((uint)apiStack_88 & 0xffffe000) + 4) =
         *(int *)(((uint)apiStack_88 & 0xffffe000) + 4) + 0x200;
    piVar5 = *(int **)(iVar9 + 0xc);
    if (*(int *)(iVar9 + 0x90) << 0x1e < 0) {
      puVar10 = (uint *)(iVar9 + 0x5c);
    }
    else if (*(int *)(iVar9 + 0x90) << 7 < 0) {
      puVar10 = (uint *)(iVar9 + 0x7c);
    }
    else {
      puVar10 = (uint *)(param_4 + 8);
    }
    iStack_74 = _DAT_00000008;
    uStack_78 = (uint)piVar5 ^ *puVar10;
    piVar2 = *(int **)(iRam00000000 +
                      (_DAT_00000008 * uStack_78 +
                       _DAT_00000010 * puVar10[2] +
                       _DAT_0000000c * puVar10[1] + iRam00000014 * puVar10[3] >>
                      (0x20U - _SUB_00000004 & 0xff)) * 4);
    piStack_7c = piVar5;
    do {
      if (piVar2 == (int *)0x0) {
LAB_c0699510:
        __local_bh_enable_ip(0xc0699510,0x200);
LAB_c06994ce:
        if ((param_4[0xc] != 0 || param_4[0xd] != 0) || param_4[0xe] != -0x10000) {
          return 0;
        }
        if (param_4[10] == -0x10000 && (param_4[8] == 0 && param_4[9] == 0)) {
          return 0;
        }
        if ((param_4[8] == 0 && param_4[9] == 0) && (param_4[10] == 0 && param_4[0xb] == 0)) {
          return 0;
        }
        dst_release(*param_3);
        *param_3 = 0;
        return -0x61;
      }
      piStack_7c = param_4;
      if ((piVar5 == (int *)piVar2[0x2a]) &&
         (((*puVar10 == piVar2[0x2b] && puVar10[1] == piVar2[0x2c]) && puVar10[2] == piVar2[0x2d])
          && puVar10[3] == piVar2[0x2e])) {
        if ((*(byte *)((int)piVar2 + 0x49) & 0xde) == 0) {
          __local_bh_enable_ip(0xc0699510,0x200);
          iVar9 = ipv6_get_ifaddr(param_1,param_4 + 0xc,*(undefined4 *)(*param_3 + 0xc),1);
          if (iVar9 != 0) {
            uVar7 = *(uint *)(iVar9 + 0x24);
            piVar5 = (int *)(iVar9 + 0x1c);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar9 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar9 + -1;
            if (iVar9 + -1 == 0) {
              inet6_ifa_finish_destroy();
            }
            if ((uVar7 & 4) == 0) goto LAB_c06994ce;
            dst_release(*param_3);
            mmiocpy(auStack_70,param_4,0x48);
            __memzero(auStack_50,0x10);
            iVar9 = ip6_route_output_flags(param_1,param_2,auStack_70,0);
            *param_3 = iVar9;
            iVar11 = (int)*(short *)(iVar9 + 0x34);
            if (iVar11 == 0) goto LAB_c06994ce;
            break;
          }
          goto LAB_c06994ce;
        }
        goto LAB_c0699510;
      }
      piVar2 = (int *)*piVar2;
    } while( true );
  }
LAB_c06992d6:
  dst_release(iVar9);
  *param_3 = 0;
  if (iVar11 == -0x65) {
    *(int *)(((uint)apiStack_88 & 0xffffe000) + 4) =
         *(int *)(((uint)apiStack_88 & 0xffffe000) + 4) + 0x200;
    iVar9 = *(int *)(param_1 + 0xfc);
    uVar7 = *(uint *)(iVar9 + 0x78);
    *(uint *)(iVar9 + 0x78) = uVar7 + 1;
    *(uint *)(iVar9 + 0x7c) = *(int *)(iVar9 + 0x7c) + (uint)(0xfffffffe < uVar7);
    __local_bh_enable_ip(0xc06992e8,0x200);
  }
  return iVar11;
}
