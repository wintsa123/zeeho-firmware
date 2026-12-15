// 功能：等待单个 work 执行结束：查找其 pool，设置本任务的 flush 标记并向工作队列插入 barrier work，最后 wait_for_completion 睡眠等待。
// 名称：flush_work
// 地址：0xc042ab20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042abc2) */

undefined4 flush_work(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_30;
  undefined4 ****ppppuStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  disableIRQinterrupts();
  iVar1 = get_work_pool();
  if (iVar1 == 0) {
    enableIRQinterrupts();
    return 0;
  }
  if (((int)(*param_1 << 0x1d) < 0) &&
     (piVar5 = (int *)(*param_1 & 0xffffff00), piVar5 != (int *)0x0)) {
    if (iVar1 == *piVar5) {
      check_flush_dependency(piVar5[1],param_1);
      uStack_24 = 0xc042aa25;
      ppppuStack_2c = &ppppuStack_2c;
      uStack_30 = 0xffffffe1;
      uStack_20 = 0;
      ppppuStack_28 = ppppuStack_2c;
      __init_waitqueue_head(auStack_1c,"&x->wait",&DAT_c08383a0);
      uVar2 = *param_1;
      uVar3 = param_1[1];
      *param_1 = uVar2 | 8;
      uVar2 = uVar2 & 8 | 0xf0;
      uStack_14 = *(undefined4 *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
LAB_c042ab94:
      insert_work(piVar5,&uStack_30,uVar3,uVar2);
      enableIRQinterrupts();
      wait_for_completion(&uStack_20);
      return 1;
    }
  }
  else {
    for (piVar4 = *(int **)(iVar1 + ((uint)((int)param_1 * 0x61c88647) >> 0x1a) * 4 + 0x5c);
        piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((param_1 == (uint *)piVar4[2]) && (piVar4[3] == param_1[3])) {
        piVar5 = (int *)piVar4[4];
        check_flush_dependency(piVar5[1],param_1);
        uStack_24 = 0xc042aa25;
        ppppuStack_2c = &ppppuStack_2c;
        uStack_30 = 0xffffffe1;
        uStack_20 = 0;
        ppppuStack_28 = ppppuStack_2c;
        __init_waitqueue_head(auStack_1c,"&x->wait",&DAT_c08383a0);
        uVar2 = 0xf0;
        uStack_14 = *(undefined4 *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
        uVar3 = piVar4[6];
        goto LAB_c042ab94;
      }
    }
  }
  enableIRQinterrupts();
  return 0;
}
