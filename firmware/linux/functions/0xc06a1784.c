// 功能：根据收到的 RA 前缀添加或更新地址：检查已有地址与地址数量上限、生成稳定地址、创建 inet6_ifaddr 并启动 DAD，同时管理临时地址。
// 名称：addrconf_prefix_rcv_add_addr
// 地址：0xc06a1784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
addrconf_prefix_rcv_add_addr
          (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6,
          uint param_7,byte param_8,undefined1 param_9,uint param_10,undefined4 param_11)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  uVar3 = ipv6_get_ifaddr(param_1,param_5,param_2,1);
  uVar8 = (uint)(param_10 != 0);
  if (uVar3 != 0) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    bVar2 = 0;
  }
  else {
    iVar7 = *(int *)(param_4 + 0xf4);
    if (*(int *)(param_4 + 0x114) != 0) {
      if (**(int **)(param_1 + 0x324) == 0) {
        param_8 = param_8 & 1;
      }
      else {
        param_8 = 0;
      }
      if (param_8 != 0) {
        param_7 = param_7 | 4;
      }
    }
    if ((iVar7 != 0) && (iVar4 = ipv6_count_addresses(param_4), iVar7 <= iVar4)) {
      return 0xffffffff;
    }
    uStack_30 = param_10;
    uStack_2c = param_11;
    uStack_38 = param_6 & 0xf0;
    uStack_34 = param_7;
    uVar3 = ipv6_add_addr(param_4,param_5,0,*(undefined1 *)(param_3 + 2));
    if (uVar3 == 0) {
      return 0xffffffff;
    }
    if (0xfffff000 < uVar3) {
      return 0xffffffff;
    }
    *(int *)(((uint)&uStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_38 & 0xffffe000) + 4) + 0x200;
    *(undefined1 *)(uVar3 + 0x8c) = param_9;
    *(uint *)(uVar3 + 0x24) = *(uint *)(uVar3 + 0x24) | 0x100;
    *(undefined4 *)(uVar3 + 0x2c) = 0xffff8ad0;
    __local_bh_enable_ip(0xc06a1806,0x200);
    addrconf_dad_start(uVar3);
    bVar2 = 1;
  }
  *(int *)(((uint)&uStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_38 & 0xffffe000) + 4) + 0x200;
  uVar5 = -*(int *)(uVar3 + 0x30) - 30000;
  if (uVar5 / 100 < *(uint *)(uVar3 + 0x14)) {
    uVar5 = *(uint *)(uVar3 + 0x14) - uVar5 / 100;
    bVar1 = (bool)(bVar2 ^ 1);
    if (uVar5 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      uVar9 = *(uint *)(uVar3 + 0x24);
      if (0x1c1f < uVar5) {
        uVar5 = 0x1c20;
      }
      if (param_10 < uVar5) {
        param_10 = uVar5;
      }
      *(undefined4 *)(uVar3 + 0x30) = 0xffff8ad0;
      *(uint *)(uVar3 + 0x14) = param_10;
      *(undefined4 *)(uVar3 + 0x18) = param_11;
      *(uint *)(uVar3 + 0x24) = uVar9 & 0xffffffdf;
      __local_bh_enable_ip(0xc06a1884,0x200);
      if ((uVar9 & 0x40) == 0) {
        ipv6_ifa_notify(0,uVar3);
      }
      goto LAB_c06a18f4;
    }
  }
  __local_bh_enable_ip(0xc06a18ea,0x200);
LAB_c06a18f4:
  uStack_34 = 0xffff8ad0;
  uStack_38 = uVar8;
  manage_tempaddrs(param_4,uVar3,param_10,param_11);
  piVar6 = (int *)(uVar3 + 0x1c);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar7 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    inet6_ifa_finish_destroy(uVar3);
  }
  mod_delayed_work_on(1,_DAT_c084ec04,&DAT_c08327a4,0);
  return 0;
}
