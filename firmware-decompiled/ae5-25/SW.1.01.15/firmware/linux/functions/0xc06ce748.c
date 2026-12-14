// 功能：指定 jiffies 超时睡眠(schedule_timeout)：timeout==MAX_SCHEDULE_TIMEOUT(0x7fffffff) 时直接 schedule() 并返回 MAX；timeout<0 时 printk 告警并 dump_stack 后置0；否则禁用中断并在栈上初始化 timer_list，按 timer slack 调整到期时间(__internal_add_timer/trigger_dyntick_cpu 加入定时轮)，然后 schedule()；若定时器已触发则 del_timer 摘除，返回剩余 jiffies(非负)。
// 名称：schedule_timeout
// 地址：0xc06ce748
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06ce7a2) */
/* WARNING: Removing unreachable block (ram,0xc06ce7b0) */
/* WARNING: Removing unreachable block (ram,0xc06ce7b4) */

uint schedule_timeout(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;

  if (param_1 == 0x7fffffff) {
    schedule();
    return 0x7fffffff;
  }
  if ((int)param_1 < 0) {
    printk(&DAT_c074fe0c,param_1);
    dump_stack();
    param_1 = 0;
    **(undefined4 **)(((uint)auStack_38 & 0xffffe000) + 0xc) = 0;
  }
  else {
    uStack_28 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
    uStack_2c = 0xc0444169;
    iStack_34 = 0;
    uStack_24 = 0;
    disableIRQinterrupts();
    if (DAT_c08154d3 != '\0') {
      DAT_c08154d3 = DAT_c08154d2;
      if ((1 < (int)(-30000 - DAT_c08154c4)) &&
         (DAT_c08154c4 = DAT_c08154c8 & ~((int)(-30000 - DAT_c08154c8) >> 0x20),
         (int)(-30000 - DAT_c08154c8) < 0)) {
        DAT_c08154c4 = 0xffff8ad0;
      }
    }
    detach_if_pending(auStack_38,&DAT_c08154c0,0);
    puVar3 = &DAT_c08154c0;
    if ((uStack_24 & 0x80000) != 0) {
      puVar3 = &DAT_c0815d40;
    }
    if ((undefined1 **)puVar3 != &DAT_c08154c0) {
      if (DAT_c08154c0 == auStack_38) {
        puVar3 = &DAT_c08154c0;
      }
      else {
        uStack_24 = uStack_24 & 0xfff80000 | puVar3[3];
        if (*(char *)((int)puVar3 + 0x13) != '\0') {
          *(undefined1 *)((int)puVar3 + 0x13) = *(undefined1 *)((int)puVar3 + 0x12);
          if (1 < -30000 - puVar3[1]) {
            iVar1 = -30000 - puVar3[2];
            uVar2 = puVar3[2] & ~(iVar1 >> 0x20);
            if (iVar1 < 0) {
              uVar2 = 0xffff8ad0;
            }
            puVar3[1] = uVar2;
          }
        }
      }
    }
    iStack_30 = param_1 - 30000;
    __internal_add_timer(puVar3,auStack_38);
    trigger_dyntick_cpu(puVar3,auStack_38);
    schedule();
    if (iStack_34 != 0) {
      del_timer_part_0(auStack_38);
    }
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
  }
  return param_1;
}
