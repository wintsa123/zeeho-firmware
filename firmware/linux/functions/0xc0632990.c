// 功能：反编译体呈现 netdev_run_todo 流程：等待 RCU 宽限期后重新获取 RTNL，逐个发送 NETDEV_UNREGISTER 通知、清理待注销设备并唤醒等待者；函数名 rtnl_unlock 与可见实现不符，疑为函数边界归属偏差。
// 名称：rtnl_unlock
// 地址：0xc0632990
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc062a28a) */
/* WARNING: Removing unreachable block (ram,0xc062a2ce) */
/* WARNING: Removing unreachable block (ram,0xc062a2c4) */
/* WARNING: Removing unreachable block (ram,0xc062a20c) */
/* WARNING: Type propagation algorithm not settling */

void rtnl_unlock(void)

{
  code *pcVar1;
  int *******pppppppiVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  int *****pppppiVar5;
  int *******pppppppiVar6;
  undefined4 uStack_48;
  int *******pppppppiStack_44;
  undefined4 *puStack_40;
  undefined1 auStack_3c [24];

  DAT_c082eeec[1] = (int ******)&pppppppiStack_44;
  pppppppiStack_44 = DAT_c082eeec;
  puStack_40 = DAT_c082eef0;
  *DAT_c082eef0 = &pppppppiStack_44;
  DAT_c082eeec = (int *******)&DAT_c082eeec;
  DAT_c082eef0 = &DAT_c082eeec;
  __rtnl_unlock();
  pppppppiVar2 = pppppppiStack_44;
  if (&pppppppiStack_44 != (int ********)pppppppiStack_44) {
    uStack_48 = 0xc0443039;
    __wait_rcu_gp(0,1,&uStack_48,auStack_3c);
    pppppppiVar2 = pppppppiStack_44;
  }
  while( true ) {
    while( true ) {
      if (&pppppppiStack_44 == (int ********)pppppppiVar2) {
        return;
      }
      pppppppiVar6 = pppppppiVar2 + -0xa8;
      ppppppiVar3 = *pppppppiVar2;
      ppppppiVar4 = pppppppiVar2[1];
      ppppppiVar3[1] = (int *****)ppppppiVar4;
      *ppppppiVar4 = (int *****)ppppppiVar3;
      *pppppppiVar2 = (int ******)0x100;
      pppppppiVar2[1] = (int ******)0x200;
      pppppppiStack_44 = pppppppiVar2;
      rtnl_lock();
      call_netdevice_notifiers_info(0x11,pppppppiVar6,auStack_3c);
      __rtnl_unlock();
      if (*(char *)(pppppppiVar2 + 4) == '\x02') break;
      printk(&DAT_c07846a0,pppppppiVar6);
      dump_stack();
      pppppppiVar2 = pppppppiStack_44;
    }
    *(undefined1 *)(pppppppiVar2 + 4) = 3;
    linkwatch_forget_dev(pppppppiVar6);
    pppppiVar5 = *pppppppiVar2[-1];
    while (pppppiVar5 != (int *****)0x0) {
      msleep(0xfa);
      pppppiVar5 = *pppppppiVar2[-1];
    }
    if ((pppppppiVar2 + -0x93 != (int *******)pppppppiVar2[-0x93]) ||
       (pppppppiVar2 + -0x91 != (int *******)pppppppiVar2[-0x91])) break;
    if (pppppppiVar2[-0x39] != (int ******)0x0) {
      warn_slowpath_null("net/core/dev.c",0x1d9a);
    }
    if (pppppppiVar2[-0x37] != (int ******)0x0) {
      warn_slowpath_null("net/core/dev.c",0x1d9b);
    }
    if (pppppppiVar2[-0x38] != (int ******)0x0) {
      warn_slowpath_null("net/core/dev.c",0x1d9c);
    }
    if (pppppppiVar2[5] != (int ******)0x0) {
      (*(code *)pppppppiVar2[5])(pppppppiVar6);
    }
    rtnl_lock();
    DAT_c082e380 = DAT_c082e380 + -1;
    __rtnl_unlock();
    __wake_up(&DAT_c082eed0,3,1,0);
    kobject_put(pppppppiVar2 + 0xc);
    pppppppiVar2 = pppppppiStack_44;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc062a2d4);
  (*pcVar1)();
}
