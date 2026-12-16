// 功能：serport 行规程读入口：分配 serport 端口并注册为 "%s/serio0" serio 设备，等待接收停止位后注销端口并清理状态。
// 名称：serport_ldisc_read
// 地址：0xc05e421c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 serport_ldisc_read(int param_1)

{
  int *piVar1;
  char *param3;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_2c [24];

  iVar4 = *(int *)(param_1 + 0x164);
  disableIRQinterrupts();
  uVar5 = *(uint *)(iVar4 + 0x14);
  *(uint *)(iVar4 + 0x14) = uVar5 | 2;
  if ((uVar5 & 2) == 0) {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
    *(int **)(iVar4 + 0xc) = piVar1;
    if (piVar1 == (int *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      strlcpy(piVar1 + 1,"Serial port",0x20);
      param3 = (char *)tty_name(param_1);
      snprintf((char *)(piVar1 + 9),0x20,"%s/serio0",param3);
      uVar2 = *(undefined4 *)(iVar4 + 0x10);
      iVar3 = *(int *)(param_1 + 8);
      *piVar1 = iVar4;
      *(undefined4 *)((int)piVar1 + 0xc5) = uVar2;
      piVar1[0x42] = iVar3;
      piVar1[0x33] = -0x3fa1bf4b;
      *(undefined1 *)((int)piVar1 + 0xc5) = 2;
      piVar1[0x34] = -0x3fa1bf23;
      piVar1[0x35] = -0x3fa1beff;
      __serio_register_port(*(undefined4 *)(iVar4 + 0xc),0);
      uVar2 = tty_name(param_1);
      printk(&DAT_c077a940,uVar2);
      if (-1 < (int)(*(uint *)(iVar4 + 0x14) << 0x1c)) {
        init_wait_entry(auStack_2c,(*(uint *)(iVar4 + 0x14) & 0xf) >> 3);
        while( true ) {
          iVar3 = prepare_to_wait_event(iVar4 + 4,auStack_2c,1);
          if (*(int *)(iVar4 + 0x14) << 0x1c < 0) break;
          if (iVar3 != 0) goto LAB_c05e42e6;
          schedule();
        }
        finish_wait(iVar4 + 4,auStack_2c);
      }
LAB_c05e42e6:
      serio_unregister_port(*(undefined4 *)(iVar4 + 0xc));
      uVar2 = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      disableIRQinterrupts();
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffff7;
      disableIRQinterrupts();
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffffd;
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
