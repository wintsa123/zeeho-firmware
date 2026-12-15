// 功能：注册 netdevice。
// 名称：register_netdevice
// 地址：0xc0629cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc062a074) */

int register_netdevice(char *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  char cVar20;
  char cVar21;
  byte in_Q;
  byte bVar22;
  uint in_cpsr;
  char *apcStack_38 [2];
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;

  if (DAT_c082eecc != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc062a070);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1c4b);
    dump_stack();
  }
  if (param_1[0x2b0] != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc062a072);
    (*pcVar1)();
  }
  iVar2 = dev_get_valid_name(&DAT_c082e2c8,param_1,param_1);
  if (-1 < iVar2) {
    if (((code *)**(undefined4 **)(param_1 + 0x130) != (code *)0x0) &&
       (iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x130))(param_1), iVar2 != 0)) {
      if (0 < iVar2) {
        iVar2 = -5;
      }
      return iVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x90);
    uVar11 = *(uint *)(param_1 + 0x88);
    uVar10 = *(uint *)(param_1 + 0x94);
    uVar12 = *(uint *)(param_1 + 0x8c);
    if ((((uVar3 | uVar11) & 0x200) == 0) ||
       ((*(int *)(*(int *)(param_1 + 0x130) + 0x50) != 0 &&
        (*(int *)(*(int *)(param_1 + 0x130) + 0x54) != 0)))) {
      uVar7 = *(uint *)(param_1 + 0xc0);
      if (uVar7 == 0) {
        do {
          DAT_c082e37c = DAT_c082e37c + 1;
          if ((int)DAT_c082e37c < 1) {
            DAT_c082e37c = 1;
          }
          piVar8 = *(int **)((DAT_c082e37c & 0xff) * 4);
          while( true ) {
            if ((piVar8 == (int *)0x0) || (piVar8 == (int *)0x220)) {
              *(uint *)(param_1 + 0xc0) = DAT_c082e37c;
              uVar3 = *(uint *)(param_1 + 0x90);
              uVar10 = *(uint *)(param_1 + 0x94);
              uVar11 = *(uint *)(param_1 + 0x88);
              uVar12 = *(uint *)(param_1 + 0x8c);
              goto LAB_c0629d60;
            }
            if (DAT_c082e37c == piVar8[-0x58]) break;
            piVar8 = (int *)*piVar8;
          }
        } while( true );
      }
      for (piVar8 = *(int **)((uVar7 & 0xff) * 4);
          (piVar8 != (int *)0x0 && (piVar8 != (int *)0x220)); piVar8 = (int *)*piVar8) {
        if (uVar7 == piVar8[-0x58]) {
          iVar2 = -0x10;
          goto LAB_c0629e2c;
        }
      }
LAB_c0629d60:
      *(uint *)(param_1 + 0x8c) = uVar12;
      uVar7 = *(uint *)(param_1 + 0xa0);
      bVar19 = -1 < *(int *)(param_1 + 0x140) << 0x1c;
      *(uint *)(param_1 + 0x9c) = uVar10 & uVar12;
      *(uint *)(param_1 + 0x94) = uVar10;
      if (bVar19) {
        uVar10 = uVar10 | 0x40;
      }
      *(uint *)(param_1 + 0x88) = uVar11 | 0x4800;
      if (bVar19) {
        *(uint *)(param_1 + 0x94) = uVar10;
      }
      *(uint *)(param_1 + 0x90) = uVar3 | 0x4800;
      if ((uVar3 & 0x10000) != 0) {
        *(uint *)(param_1 + 0x90) = uVar3 | 0x104800;
        *(uint *)(param_1 + 0x94) = uVar10;
      }
      uVar10 = *(uint *)(param_1 + 0xb0);
      if ((uVar7 & 0x10000) != 0) {
        uVar7 = uVar7 | 0x100000;
      }
      *(uint *)(param_1 + 0x98) = uVar3 & uVar11 | 0x4800;
      uVar3 = *(uint *)(param_1 + 0xa8);
      if ((uVar10 & 0x10000) != 0) {
        uVar10 = uVar10 | 0x100000;
      }
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
      if ((uVar3 & 0x10000) != 0) {
        uVar3 = uVar3 | 0x100000;
      }
      *(uint *)(param_1 + 0xa0) = uVar7 | 0x20;
      *(uint *)(param_1 + 0xa8) = uVar3 | 0x20000001;
      *(uint *)(param_1 + 0xb0) = uVar10 | 1;
      uVar3 = call_netdevice_notifiers_info(0x10,param_1,&pcStack_2c);
      if ((int)(uVar3 & 0xffff7fff) < 2) {
        iVar2 = netdev_register_kobject(param_1);
        cVar20 = iVar2 < 0;
        cVar21 = iVar2 == 0;
        cVar15 = '\x01';
        cVar17 = '\0';
        if ((bool)cVar21) {
          param_1[0x2b0] = '\x01';
          __netdev_update_features(param_1);
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
          bVar22 = (in_cpsr >> 0x1b & 1) != 0;
          cVar18 = (in_cpsr >> 0x1c & 1) != 0;
          cVar16 = (in_cpsr >> 0x1d & 1) != 0;
          cVar14 = (in_cpsr >> 0x1e & 1) != 0;
          cVar13 = (int)in_cpsr < 0;
          linkwatch_init_dev(param_1,extraout_r1,
                             (uint)(byte)(cVar20 << 4 | cVar21 << 3 | cVar15 << 2 | cVar17 << 1 |
                                         in_Q) << 0x1b);
          uVar4 = dev_init_scheduler(param_1);
          disableIRQinterrupts();
          **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
          iVar2 = rtnl_is_locked(uVar4,(uint)(byte)(cVar13 << 4 | cVar14 << 3 | cVar16 << 2 |
                                                    cVar18 << 1 | bVar22) << 0x1b);
          if (iVar2 == 0) {
            printk(&DAT_c0783e04,"net/core/dev.c",0xe6);
            dump_stack();
          }
          *(int *)(((uint)apcStack_38 & 0xffffe000) + 4) =
               *(int *)(((uint)apcStack_38 & 0xffffe000) + 4) + 0x200;
          *(undefined4 **)(param_1 + 0x34) = &DAT_c082e368;
          *(char **)(param_1 + 0x38) = DAT_c082e36c;
          *(char **)DAT_c082e36c = param_1 + 0x34;
          DAT_c082e36c = param_1 + 0x34;
          sVar5 = strnlen(param_1,0x10);
          iVar2 = full_name_hash(&DAT_c082e2c8,param_1,sVar5);
          uVar3 = (uint)(iVar2 * 0x61c88647) >> 0x18;
          iVar2 = *(int *)(uVar3 * 4);
          *(int *)(param_1 + 0x10) = iVar2;
          *(uint *)(param_1 + 0x14) = uVar3 * 4;
          *(char **)(uVar3 * 4) = param_1 + 0x10;
          if (iVar2 != 0) {
            *(char **)(iVar2 + 4) = param_1 + 0x10;
          }
          uVar3 = (uint)(byte)param_1[0xc0];
          iVar2 = *(int *)(uVar3 * 4);
          *(int *)(param_1 + 0x220) = iVar2;
          *(uint *)(param_1 + 0x224) = uVar3 * 4;
          *(char **)(uVar3 * 4) = param_1 + 0x220;
          if (iVar2 != 0) {
            *(char **)(iVar2 + 4) = param_1 + 0x220;
          }
          __local_bh_enable_ip(0xc0629f30,0x200);
          do {
            iVar2 = DAT_c082e378 + 1;
            DAT_c082e378 = 0;
          } while (iVar2 == 0);
          DAT_c082e378 = iVar2;
          add_device_randomness(*(undefined4 *)(param_1 + 0x1d8),param_1[0x17f]);
          if (param_1[0x17e] == '\0') {
            mmiocpy(param_1 + 0x15e,*(void **)(param_1 + 0x1d8),(uint)(byte)param_1[0x17f]);
          }
          uVar3 = call_netdevice_notifiers_info(5,param_1,&pcStack_2c);
          iVar2 = 0;
          if (1 < (int)(uVar3 & 0xffff7fff)) {
            *(char ***)(param_1 + 0x44) = &pcStack_2c;
            *(char ***)(param_1 + 0x48) = &pcStack_2c;
            iVar2 = 1 - (uVar3 & 0xffff7fff);
            pcStack_2c = param_1 + 0x44;
            pcStack_28 = pcStack_2c;
            rollback_registered_many(&pcStack_2c);
            *(char **)(pcStack_2c + 4) = pcStack_28;
            *(char **)pcStack_28 = pcStack_2c;
            uStack_30 = 0xc0443039;
            __wait_rcu_gp(0,1,&uStack_30,&pcStack_2c);
            param_1[0x2b0] = '\x03';
          }
          if ((*(int *)(param_1 + 0x414) == 0) || (*(short *)(param_1 + 0x2b2) == 0)) {
            rtmsg_ifinfo(0x10,param_1,0xffffffff,0x24000c0);
            return iVar2;
          }
          return iVar2;
        }
      }
      else {
        iVar2 = 1 - (uVar3 & 0xffff7fff);
      }
    }
    else {
      if (*param_1 == '\0') {
        pcVar9 = "(unnamed net_device)";
      }
      else {
        pcVar6 = strchr(param_1,0x25);
        pcVar9 = "(unnamed net_device)";
        if (pcVar6 == (char *)0x0) {
          pcVar9 = param_1;
        }
      }
      apcStack_38[0] = (char *)(uint)(byte)param_1[0x2b0];
      if (apcStack_38[0] < (char *)0x6) {
        apcStack_38[0] = (&PTR_s__uninitialized__c06f7fc8)[(int)apcStack_38[0]];
      }
      else if (DAT_c0834810 == '\0') {
        DAT_c0834810 = '\x01';
        warn_slowpath_fmt("include/linux/netdevice.h",0x10fb,"%s: unknown reg_state %d\n",param_1);
        apcStack_38[0] = " (unknown)";
      }
      else {
        apcStack_38[0] = " (unknown)";
      }
      iVar2 = -0x16;
      warn_slowpath_fmt("net/core/dev.c",0x1c68,
                        "netdevice: %s%s\nBuggy VLAN acceleration in driver!\n",pcVar9);
    }
LAB_c0629e2c:
    if (*(code **)(*(int *)(param_1 + 0x130) + 4) != (code *)0x0) {
      (**(code **)(*(int *)(param_1 + 0x130) + 4))(param_1);
    }
  }
  return iVar2;
}
