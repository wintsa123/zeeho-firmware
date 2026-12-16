// 功能：批量注销设备的回滚流程：在 RTNL 下关闭设备并停用收发，清除单播/组播地址与 vlan 列表，拆除 kobject/sysfs，发送 NETDEV_UNREGISTER 通知，等待工作队列完成并 synchronize_net，最后释放相关资源。
// 名称：rollback_registered_many
// 地址：0xc0626090
// 组件：Linux
// 反编译器：Ghidra 12.2

int rollback_registered_many(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *****pppppiVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte in_Q;
  uint in_cpsr;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int *****pppppiStack_28;
  int *****pppppiStack_24;

  pppppiStack_28 = (int *****)&pppppiStack_28;
  pppppiStack_24 = (int *****)&pppppiStack_28;
  if (DAT_c082eecc != 0) {
LAB_c0626112:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0626112);
    (*pcVar1)();
  }
  iVar4 = rtnl_is_locked();
  if (iVar4 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1aa4);
    dump_stack();
  }
  piVar5 = (int *)*param_1;
  piVar6 = (int *)*piVar5;
  if (param_1 != piVar5) {
    do {
      piVar2 = piVar6;
      if ((char)piVar5[0x9b] == '\0') {
        warn_slowpath_null("net/core/dev.c",0x1aaf);
        iVar4 = *piVar5;
        piVar6 = (int *)piVar5[1];
        *(int **)(iVar4 + 4) = piVar6;
        *piVar6 = iVar4;
        *piVar5 = 0x100;
        piVar5[1] = 0x200;
      }
      else {
        *(undefined1 *)((int)piVar5 + 0x26d) = 1;
        if ((char)piVar5[0x9b] != '\x01') goto LAB_c0626112;
      }
      piVar6 = (int *)*piVar2;
      piVar5 = piVar2;
    } while (param_1 != piVar2);
    pppppiVar3 = pppppiStack_24;
    for (piVar5 = (int *)*param_1; pppppiStack_24 = pppppiVar3, param_1 != piVar5;
        piVar5 = (int *)*piVar5) {
      pppppiStack_24 = (int *****)(piVar5 + 2);
      piVar5[2] = (int)&pppppiStack_28;
      piVar5[3] = (int)pppppiVar3;
      *pppppiVar3 = (int ****)pppppiStack_24;
      pppppiVar3 = pppppiStack_24;
    }
  }
  dev_close_many(&pppppiStack_28,1);
  if (param_1 != (int *)*param_1) {
    piVar5 = (int *)*param_1;
    do {
      iVar4 = rtnl_is_locked();
      if (iVar4 == 0) {
        printk(&DAT_c0783e04,"net/core/dev.c",0xf7);
        dump_stack();
      }
      *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
      iVar4 = piVar5[-4];
      piVar6 = (int *)piVar5[-3];
      *(int **)(iVar4 + 4) = piVar6;
      *piVar6 = iVar4;
      iVar4 = piVar5[-0xd];
      piVar6 = (int *)piVar5[-0xc];
      piVar5[-3] = 0x200;
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar6;
      }
      iVar4 = piVar5[0x77];
      piVar6 = (int *)piVar5[0x78];
      piVar5[-0xc] = 0x200;
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar6;
      }
      piVar5[0x78] = 0x200;
      __local_bh_enable_ip(0xc0626198,0x200);
      do {
        DAT_c082e378 = DAT_c082e378 + 1;
      } while (DAT_c082e378 == 0);
      piVar6 = (int *)*piVar5;
      *(undefined1 *)(piVar5 + 0x9b) = 2;
      piVar5 = piVar6;
    } while (param_1 != piVar6);
  }
  queue_work_on(0,DAT_c0800840,&DAT_c082eef4);
  flush_work(&DAT_c082eef4);
  synchronize_net();
  piVar5 = (int *)*param_1;
  do {
    if (param_1 == piVar5) {
      iVar4 = synchronize_net();
      for (piVar5 = (int *)*param_1; param_1 != piVar5; piVar5 = (int *)*piVar5) {
        iVar4 = (uint)(byte)(((int)param_1 - (int)piVar5 < 0) << 4 | (param_1 == piVar5) << 3 |
                             (piVar5 <= param_1) << 2 | SBORROW4((int)param_1,(int)piVar5) << 1 |
                            in_Q) << 0x1b;
        disableIRQinterrupts();
        *(int *)piVar5[0x96] = *(int *)piVar5[0x96] + -1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      return iVar4;
    }
    piVar6 = piVar5 + -0x11;
    dev_shutdown(piVar6);
    call_netdevice_notifiers_info(6,piVar6,auStack_2c);
    if ((piVar5[0xf4] == 0) || (*(short *)((int)piVar5 + 0x26e) == 0)) {
      iVar4 = rtmsg_ifinfo_build_skb(0x11,piVar6,0xffffffff,0x24000c0);
      dev_uc_flush(piVar6);
      dev_mc_flush(piVar6);
      if (*(code **)(piVar5[0x3b] + 4) != (code *)0x0) {
        (**(code **)(piVar5[0x3b] + 4))(piVar6);
      }
      if (iVar4 == 0) goto LAB_c062621c;
      rtmsg_ifinfo_send(iVar4,piVar6,0x24000c0);
      iVar4 = netdev_has_any_upper_dev(piVar6);
    }
    else {
      dev_uc_flush(piVar6);
      dev_mc_flush(piVar6);
      if (*(code **)(piVar5[0x3b] + 4) != (code *)0x0) {
        (**(code **)(piVar5[0x3b] + 4))(piVar6);
      }
LAB_c062621c:
      iVar4 = netdev_has_any_upper_dev(piVar6);
    }
    if (iVar4 != 0) {
      warn_slowpath_null("net/core/dev.c",0x1ae4);
    }
    netdev_unregister_kobject(piVar6);
    piVar5 = (int *)*piVar5;
  } while( true );
}
