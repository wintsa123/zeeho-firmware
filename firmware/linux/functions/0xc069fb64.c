// 功能：创建 RFC4941 临时隐私地址：生成随机 IID、检查重复与前缀有效性、分配地址对象并启动 DAD，同时将旧临时地址标记为弃用。
// 名称：ipv6_create_tempaddr
// 地址：0xc069fb64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_create_tempaddr(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

  iVar6 = param_1[0x19];
  iStack_4c = -30000;
  *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
  puVar3 = (undefined4 *)0x0;
  if (param_2 != 0) {
    *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
    uStack_30 = *(undefined4 *)(param_2 + 8);
    uStack_2c = *(undefined4 *)(param_2 + 0xc);
    __local_bh_enable_ip(0xc069fb94,0x200,auStack_28);
    puVar3 = &uStack_38;
  }
  piVar8 = (int *)(iVar6 + 0x74);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  if (0 < *(int *)(iVar6 + 0xe0)) {
    uStack_40 = (uint)&uStack_60 & 0xffffe000;
    piStack_44 = piVar8;
    do {
      piVar8 = piStack_44;
      *(int *)(uStack_40 + 4) = *(int *)(uStack_40 + 4) + 0x200;
      iVar2 = param_1[0x22];
      param_1[0x22] = iVar2 + 1;
      if (*(int *)(iVar6 + 0xec) <= iVar2) {
        uVar12 = 0xffffffff;
        *(undefined4 *)(iVar6 + 0xe0) = 0xffffffff;
        __local_bh_enable_ip(0xc069fd9c,0x200);
        __local_bh_enable_ip(0xc069fd9c,0x200);
        printk(&DAT_c078a0ec,"ipv6_create_tempaddr");
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        if (iVar2 + -1 != 0) {
          return 0xffffffff;
        }
LAB_c069fde4:
        in6_dev_finish_destroy(iVar6);
        return uVar12;
      }
      piVar5 = param_1 + 7;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      uStack_38 = *param_1;
      uStack_34 = param_1[1];
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar2 = memcmp((undefined4 *)(iVar6 + 0x84),puVar3 + 2,8), iVar2 == 0)) {
        ipv6_regen_rndid(iVar6);
      }
      iStack_48 = param_1[0xc];
      uStack_30 = *(undefined4 *)(iVar6 + 0x84);
      iVar4 = *(int *)(iVar6 + 0xe8);
      uStack_2c = *(undefined4 *)(iVar6 + 0x88);
      uVar9 = (uint)(iStack_4c - iStack_48) / 100;
      iVar2 = (*(int *)(*(int *)(iVar6 + 0xa4) + 0x40) *
              *(int *)(iVar6 + 0xc0) * *(int *)(iVar6 + 0xec)) / 100;
      uVar10 = iVar4 - iVar2;
      if (*(uint *)(iVar6 + 0xf0) <= uVar10) {
        uVar10 = *(uint *)(iVar6 + 0xf0);
      }
      if (uVar10 < *(uint *)(iVar6 + 0x80)) {
        if ((int)uVar10 < 1) {
          *(undefined4 *)(iVar6 + 0x80) = 0;
          iStack_48 = param_1[0xc];
          uVar10 = uVar9;
        }
        else {
          iStack_3c = iVar4;
          get_random_bytes(iVar6 + 0x80,4);
          __aeabi_uidivmod(*(undefined4 *)(iVar6 + 0x80),uVar10);
          *(int *)(iVar6 + 0x80) = extraout_r1_00;
          uVar10 = uVar9 - extraout_r1_00;
          iStack_48 = param_1[0xc];
          iVar4 = iStack_3c;
        }
      }
      else {
        uVar10 = uVar9 - *(uint *)(iVar6 + 0x80);
      }
      uVar9 = uVar9 + *(int *)(iVar6 + 0xe4);
      uVar11 = uVar10 + iVar4;
      if ((uint)param_1[6] <= uVar10 + iVar4) {
        uVar11 = param_1[6];
      }
      uVar12 = param_1[4];
      if ((uint)param_1[5] <= uVar9) {
        uVar9 = param_1[5];
      }
      __local_bh_enable_ip(0xc069fcaa,0x200);
      __local_bh_enable_ip(0xc069fcaa,0x200);
      piVar8 = piStack_44;
      uVar10 = (iStack_4c + 2) - iStack_48;
      if (uVar11 <= iVar2 + uVar10 / 100) {
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          inet6_ifa_finish_destroy(param_1);
        }
        goto LAB_c069ff12;
      }
      if ((param_1[9] & 4) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 5;
      }
      uStack_60 = __ipv6_addr_type(&uStack_38,extraout_r1,uVar10 * 0x51eb851f);
      uStack_60 = uStack_60 & 0xf0;
      uStack_5c = uVar7;
      uStack_58 = uVar9;
      uStack_54 = uVar11;
      uVar9 = ipv6_add_addr(iVar6,&uStack_38,0,uVar12);
      piVar8 = piStack_44;
      if (uVar9 < 0xfffff001) {
        *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
        *(undefined4 **)(uVar9 + 0x84) = param_1;
        *(int *)(uVar9 + 0x2c) = iStack_4c;
        *(int *)(uVar9 + 0x30) = iStack_48;
        __local_bh_enable_ip(0xc069fd24,0x200);
        addrconf_dad_start(uVar9);
        piVar5 = (int *)(uVar9 + 0x1c);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          inet6_ifa_finish_destroy(uVar9);
        }
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        uVar12 = 0;
        if (iVar2 + -1 != 0) {
          return 0;
        }
        goto LAB_c069fde4;
      }
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        inet6_ifa_finish_destroy(param_1);
      }
      HintPreloadData(piStack_44);
      do {
        ExclusiveAccess(piStack_44);
        iVar2 = *piStack_44;
        bVar1 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar1);
      *piStack_44 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        in6_dev_finish_destroy(iVar6);
      }
      printk(&DAT_c078a13c,"ipv6_create_tempaddr");
      *(int *)(uStack_40 + 4) = *(int *)(uStack_40 + 4) + 0x200;
      HintPreloadData(piStack_44);
      do {
        ExclusiveAccess(piStack_44);
        bVar1 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar1);
      *piStack_44 = *piStack_44 + 1;
      puVar3 = &uStack_38;
    } while (0 < *(int *)(iVar6 + 0xe0));
    piVar8 = piStack_44;
  }
  __local_bh_enable_ip(0xc069fe8a,0x200);
  printk(&DAT_c078a0c4,"ipv6_create_tempaddr");
LAB_c069ff12:
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar2 = *piVar8;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in6_dev_finish_destroy(iVar6);
  }
  return 0xffffffff;
}
