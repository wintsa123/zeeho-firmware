// 功能：修改网络设备名称：校验新名字合法性与唯一性，调用 device_rename 更新 sysfs 对象，维护邻接链接并向通知链发送 NETDEV_CHANGENAME。
// 名称：dev_change_name
// 地址：0xc0628fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06291c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dev_change_name(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iStack_50;
  uint uStack_4c;
  char *pcStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x481);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    iVar1 = -0x10;
  }
  else {
    _DAT_c084c098 = _DAT_c084c098 + 1;
    iVar2 = strncmp(param_2,param_1,0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      uStack_38 = *(undefined4 *)param_1;
      uStack_34 = *(undefined4 *)(param_1 + 4);
      uStack_30 = *(undefined4 *)(param_1 + 8);
      uStack_2c = *(undefined4 *)(param_1 + 0xc);
      iVar1 = dev_get_valid_name(&DAT_c082e2c8,param_1,param_2);
      if (-1 < iVar1) {
        if (((char)uStack_38 != '\0') &&
           (pcVar5 = strchr((char *)&uStack_38,0x25), pcVar5 == (char *)0x0)) {
          netdev_info(param_1,"renamed from %s\n",&uStack_38);
        }
        pcStack_48 = param_1 + 0x2c8;
        uStack_4c = (uint)(byte)param_1[0x186];
        uVar7 = (uint)&iStack_50 & 0xffffe000;
        param_1[0x186] = '\x04';
        puStack_44 = &DAT_c082e2c8;
        iStack_50 = iVar1;
        iVar1 = device_rename(pcStack_48,param_1);
        while( true ) {
          if (iVar1 != 0) {
            param_1[0x186] = (char)uStack_4c;
            *(undefined4 *)param_1 = uStack_38;
            *(undefined4 *)(param_1 + 4) = uStack_34;
            *(undefined4 *)(param_1 + 8) = uStack_30;
            *(undefined4 *)(param_1 + 0xc) = uStack_2c;
            _DAT_c084c098 = _DAT_c084c098 + 1;
            return iVar1;
          }
          _DAT_c084c098 = _DAT_c084c098 + 1;
          netdev_adjacent_rename_links(param_1,&uStack_38);
          *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 0x200;
          iVar1 = *(int *)(param_1 + 0x10);
          piVar6 = *(int **)(param_1 + 0x14);
          *piVar6 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 4) = piVar6;
          }
          param_1[0x14] = '\0';
          param_1[0x15] = '\x02';
          param_1[0x16] = '\0';
          param_1[0x17] = '\0';
          __local_bh_enable_ip(0xc06290c2);
          synchronize_sched();
          *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 0x200;
          sVar3 = strnlen(param_1,0x10);
          iVar1 = full_name_hash(&DAT_c082e2c8,param_1,sVar3);
          iVar2 = puStack_44[0x2a];
          uVar4 = (uint)(iVar1 * 0x61c88647) >> 0x18;
          iVar1 = *(int *)(iVar2 + uVar4 * 4);
          *(int *)(param_1 + 0x10) = iVar1;
          *(uint *)(param_1 + 0x14) = iVar2 + uVar4 * 4;
          *(char **)(iVar2 + uVar4 * 4) = param_1 + 0x10;
          if (iVar1 != 0) {
            *(char **)(iVar1 + 4) = param_1 + 0x10;
          }
          __local_bh_enable_ip(0xc0629112,0x200);
          uVar4 = call_netdevice_notifiers_info(10,param_1,auStack_3c);
          iVar1 = iStack_50;
          if ((int)(uVar4 & 0xffff7fff) < 2) break;
          iVar2 = 1 - (uVar4 & 0xffff7fff);
          if (iStack_50 < 0) {
            printk(&DAT_c0784498,param_1,iVar2);
            return iVar1;
          }
          _DAT_c084c098 = _DAT_c084c098 + 1;
          *(undefined4 *)param_1 = uStack_38;
          *(undefined4 *)(param_1 + 4) = uStack_34;
          *(undefined4 *)(param_1 + 8) = uStack_30;
          *(undefined4 *)(param_1 + 0xc) = uStack_2c;
          uStack_38 = *(undefined4 *)param_2;
          uStack_34 = *(undefined4 *)(param_2 + 4);
          uStack_30 = *(undefined4 *)(param_2 + 8);
          uStack_2c = *(undefined4 *)(param_2 + 0xc);
          param_1[0x186] = (char)uStack_4c;
          uStack_4c = 4;
          iStack_50 = iVar2;
          iVar1 = device_rename(pcStack_48,param_1);
        }
        return iStack_50;
      }
    }
    _DAT_c084c098 = _DAT_c084c098 + 1;
  }
  return iVar1;
}
