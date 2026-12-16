// 功能：IRQ 线程退出时的清理钩子：由 task 取回 action/desc，清除 RUNTHREAD 标志并唤醒等待者、完成 oneshot 收尾
// 名称：irq_thread_dtor
// 地址：0xc043f74c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_thread_dtor(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char in_OV;
  char cVar7;
  char cVar8;
  byte in_Q;
  undefined4 uStack_10;

  iVar5 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  cVar6 = (*(uint *)(iVar5 + 0xc) & 8) != 0;
  iVar2 = *(uint *)(iVar5 + 0xc) << 0x1d;
  cVar7 = iVar2 < 0;
  cVar8 = iVar2 == 0;
  uStack_10 = in_r3;
  if ((bool)cVar7) {
    piVar1 = (int *)kthread_data(iVar5);
    printk(&DAT_c074f68c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),piVar1[7]);
    iVar2 = irq_to_desc(piVar1[7]);
    disableIRQinterrupts();
    uVar4 = piVar1[9];
    uVar3 = uVar4 & 0xfffffffe;
    piVar1[9] = uVar3;
    if ((int)(uVar4 << 0x1f) < 0) {
      wake_threads_waitq(iVar2,uVar3,
                         (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar6 << 2 | in_OV << 1 | in_Q) <<
                         0x1b);
    }
    if ((*(int *)(iVar2 + 0x40) << 0x1a < 0) && (*piVar1 != -0x3fbc0e33)) {
      irq_finalize_oneshot_part_0(iVar2,piVar1,*piVar1,uStack_10);
      return;
    }
  }
  else if (DAT_c083471c == '\0') {
    DAT_c083471c = 1;
    warn_slowpath_null("kernel/irq/manage.c",0x399,1,in_r3);
    return;
  }
  return;
}
