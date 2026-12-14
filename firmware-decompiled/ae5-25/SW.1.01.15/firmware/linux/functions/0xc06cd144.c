// 功能：软中断上下文条件重调度：当抢占计数恰为 SOFTIRQ 禁用位 0x200 且 TIF_NEED_RESCHED 置位时，用 __local_bh_enable_ip 临时使能 BH 并调用 preempt_schedule_common 抢占，随后重新加回 0x200 禁用计数并返回1；若 preempt_count 不含 BH 位则 software_udf 断言；否则返回0。
// 名称：__cond_resched_softirq
// 地址：0xc06cd144
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __cond_resched_softirq(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 in_r3;
  uint *puVar3;
  undefined4 uStack_10;

  puVar3 = (uint *)((uint)&uStack_10 & 0xffffe000);
  uStack_10 = in_r3;
  if ((puVar3[1] & 0xff00) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06cd18e);
    (*pcVar1)();
  }
  if (puVar3[1] == 0x200) {
    uVar2 = (*puVar3 & 3) >> 1;
    if ((int)(*puVar3 << 0x1e) < 0) {
      __local_bh_enable_ip(0xc06cd174);
      preempt_schedule_common();
      uVar2 = (uint)&uStack_10 & 0xffffe000;
      *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
      return 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
