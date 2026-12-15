// 功能：处理网络设备事件以维护 IPv4 配置：NETDEV_REGISTER/UP 时创建 in_dev、为回环设备添加 127.0.0.1/8 地址并启用组播，DOWN 时停组播，CHANGE/ADDRCONF 时刷新地址与 ARP 宣告，UNREGISTER 时清理引用。
// 名称：inetdev_event
// 地址：0xc0679760
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint inetdev_event(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char *__dest;
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *param0;
  size_t sVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  char *__s;
  int *piVar11;
  int iVar12;
  int param2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  __s = (char *)*param_3;
  piVar11 = *(int **)(__s + 0x1bc);
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x584);
    dump_stack();
  }
  if (piVar11 == (int *)0x0) {
    if (param_2 == 5) {
      uVar6 = inetdev_init(__s);
      if (0xfffff000 < uVar6) {
        if (uVar6 == 0) {
          return 1;
        }
        return 1 - uVar6 | 0x8000;
      }
      if (*(int *)(__s + 0x140) << 0x1c < 0) {
        disableIRQinterrupts();
        *(uint *)(uVar6 + 0xe4) = *(uint *)(uVar6 + 0xe4) | 0x4000;
        *(undefined4 *)(uVar6 + 0xa0) = 1;
        disableIRQinterrupts();
        *(uint *)(uVar6 + 0xe4) = *(uint *)(uVar6 + 0xe4) | 0x8000;
        *(undefined4 *)(uVar6 + 0xa4) = 1;
        return 0;
      }
      return 0;
    }
    if (param_2 != 7) {
      return 0;
    }
    if (*(uint *)(__s + 0x150) < 0x44) {
      return 0;
    }
    inetdev_init(__s);
    return 0;
  }
  switch(param_2) {
  case 1:
    if (*(uint *)(__s + 0x150) < 0x44) {
      return 0;
    }
    if ((*(int *)(__s + 0x140) << 0x1c < 0) &&
       (puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0),
       puVar3 != (undefined4 *)0x0)) {
      piVar9 = piVar11 + 1;
      HintPreloadData(piVar9);
      puVar3[7] = 0x100007f;
      puVar3[6] = 0x100007f;
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)((int)puVar3 + 0x29) = 8;
      puVar3[8] = 0xff;
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
      puVar3[3] = piVar11;
      *(undefined1 *)(puVar3 + 10) = 0xfe;
      uVar8 = *(undefined4 *)(__s + 8);
      uVar10 = *(undefined4 *)(__s + 0xc);
      uVar7 = *(undefined4 *)(__s + 4);
      puVar3[0xc] = *(undefined4 *)__s;
      puVar3[0xd] = uVar7;
      puVar3[0xe] = uVar8;
      puVar3[0xf] = uVar10;
      puVar3[0x13] = 0xffff8ad0;
      puVar3[0xb] = puVar3[0xb] & 0xffffff5f | 0x80;
      if (puVar3[0x12] == 0) {
        puVar3[0x12] = 0xffff8ad0;
      }
      piVar11[0x39] = 0x7fffffff;
      *(undefined4 *)(piVar11[0x18] + 100) = 0x1fff;
      __inet_insert_ifa(puVar3,0);
    }
    ip_mc_up(piVar11);
  case 8:
    iVar2 = iRam00000058;
    if (iRam00000058 < piVar11[0x2f]) {
      iVar2 = piVar11[0x2f];
    }
    if (iVar2 != 0) {
switchD_c0679780_caseD_13:
      for (iVar2 = piVar11[3]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
        arp_send(1,0x806,*(undefined4 *)(iVar2 + 0x18),__s,*(undefined4 *)(iVar2 + 0x18),0,
                 *(undefined4 *)(__s + 0x1d8),0);
      }
    }
    break;
  case 2:
    ip_mc_down(piVar11);
    return 0;
  case 5:
    __s[0x1bc] = '\0';
    __s[0x1bd] = '\0';
    __s[0x1be] = '\0';
    __s[0x1bf] = '\0';
    return 0;
  case 6:
switchD_c0679780_caseD_6:
    iVar2 = rtnl_is_locked();
    if (iVar2 == 0) {
      printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x126);
      dump_stack();
    }
    piVar11[2] = 1;
    iVar12 = *piVar11;
    ip_mc_destroy_dev(piVar11);
    iVar2 = piVar11[3];
    while (iVar2 != 0) {
      __inet_del_ifa(piVar11,piVar11 + 3,0,0,0);
      call_rcu_sched(iVar2 + 0x10,0xc0677bc1);
      iVar2 = piVar11[3];
    }
    *(undefined4 *)(iVar12 + 0x1bc) = 0;
    __devinet_sysctl_unregister(piVar11 + 0x19);
    neigh_sysctl_unregister(piVar11[0x18]);
    neigh_parms_release(&DAT_c083054c,piVar11[0x18]);
    arp_ifdown(iVar12);
    call_rcu_sched(piVar11 + 0x3a,0xc0677b95);
    return 0;
  case 7:
    if (*(uint *)(__s + 0x150) < 0x44) goto switchD_c0679780_caseD_6;
    break;
  case 10:
    iVar2 = piVar11[3];
    if (iVar2 != 0) {
      uStack_38 = *(undefined4 *)(iVar2 + 0x30);
      uStack_34 = *(undefined4 *)(iVar2 + 0x34);
      uStack_30 = *(undefined4 *)(iVar2 + 0x38);
      uStack_2c = *(undefined4 *)(iVar2 + 0x3c);
      uVar7 = *(undefined4 *)(__s + 4);
      uVar8 = *(undefined4 *)(__s + 8);
      uVar10 = *(undefined4 *)(__s + 0xc);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)__s;
      *(undefined4 *)(iVar2 + 0x34) = uVar7;
      *(undefined4 *)(iVar2 + 0x38) = uVar8;
      *(undefined4 *)(iVar2 + 0x3c) = uVar10;
      iVar12 = 1;
      while( true ) {
        rtmsg_ifa(0x14,iVar2,0);
        iVar2 = *(int *)(iVar2 + 8);
        param2 = iVar12 + 1;
        if (iVar2 == 0) break;
        __dest = (char *)(iVar2 + 0x30);
        uStack_38 = *(undefined4 *)__dest;
        uStack_34 = *(undefined4 *)(iVar2 + 0x34);
        uStack_30 = *(undefined4 *)(iVar2 + 0x38);
        uStack_2c = *(undefined4 *)(iVar2 + 0x3c);
        uVar10 = *(undefined4 *)(__s + 4);
        uVar7 = *(undefined4 *)(__s + 8);
        uVar8 = *(undefined4 *)(__s + 0xc);
        *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)__s;
        *(undefined4 *)(iVar2 + 0x34) = uVar10;
        *(undefined4 *)(iVar2 + 0x38) = uVar7;
        *(undefined4 *)(iVar2 + 0x3c) = uVar8;
        if (iVar12 == 0) {
LAB_c0679a4e:
          iVar12 = param2;
        }
        else {
          param0 = strchr((char *)&uStack_38,0x3a);
          if (param0 == (char *)0x0) {
            param0 = (char *)&uStack_38;
            sprintf(param0,":%d",param2);
          }
          sVar4 = strlen(param0);
          sVar5 = strlen(__s);
          if (sVar4 + sVar5 < 0x10) {
            strcat(__dest,param0);
            goto LAB_c0679a4e;
          }
          mmiocpy(__dest + (0xf - sVar4),param0,sVar4 + 1);
          iVar12 = param2;
        }
      }
    }
    __devinet_sysctl_unregister(piVar11 + 0x19);
    neigh_sysctl_unregister(piVar11[0x18]);
    devinet_sysctl_register(piVar11);
    break;
  case 0xe:
    ip_mc_unmap(piVar11);
    return 0;
  case 0xf:
    ip_mc_remap(piVar11);
    return 0;
  case 0x13:
    goto switchD_c0679780_caseD_13;
  }
  return 0;
}
