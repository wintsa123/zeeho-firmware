// 功能：执行控制台选择区粘贴：获取 tty ldisc，加等待队列并持 selection 锁，循环把选择缓冲区数据经 tty_ldisc_receive_buf 注入 tty，处理缓冲区翻转与信号中断。
// 名称：paste_selection
// 地址：0xc055c560
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 paste_selection(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  iVar5 = *(int *)(param_1 + 0x168);
  uStack_2c = 0xc0434289;
  console_lock();
  poke_blanked_console();
  console_unlock();
  iVar1 = tty_ldisc_ref_wait(param_1);
  if (iVar1 == 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    tty_buffer_lock_exclusive(iVar5);
    add_wait_queue(iVar5 + 0x170,&uStack_34);
    mutex_lock(&DAT_c081dbd8);
    if (_DAT_c0848330 != 0) {
      do {
        while( true ) {
          if (_DAT_c0848334 <= iVar3) goto LAB_c055c62a;
          **(undefined4 **)(((uint)auStack_38 & 0xffffe000) + 0xc) = 1;
          iVar2 = _DAT_c0848334;
          puVar6 = *(undefined4 **)(((uint)auStack_38 & 0xffffe000) + 0xc);
          if (*(int *)puVar6[1] << 0x1f < 0) {
            uVar4 = 0xfffffffc;
            goto LAB_c055c632;
          }
          if ((*(uint *)(param_1 + 0x114) & 1) == 0) break;
          mutex_unlock(&DAT_c081dbd8);
          schedule();
          mutex_lock(&DAT_c081dbd8);
          if (_DAT_c0848330 == 0) goto LAB_c055c62a;
        }
        *puVar6 = 0;
        iVar2 = tty_ldisc_receive_buf(iVar1,_DAT_c0848330 + iVar3,0,iVar2 - iVar3);
        iVar3 = iVar3 + iVar2;
      } while (_DAT_c0848330 != 0);
    }
LAB_c055c62a:
    uVar4 = 0;
LAB_c055c632:
    mutex_unlock(&DAT_c081dbd8);
    remove_wait_queue(iVar5 + 0x170,&uStack_34);
    **(undefined4 **)(((uint)auStack_38 & 0xffffe000) + 0xc) = 0;
    tty_buffer_unlock_exclusive(iVar5);
    tty_ldisc_deref(iVar1);
  }
  return uVar4;
}
