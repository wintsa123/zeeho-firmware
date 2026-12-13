// 功能：功能未能确认；可见对 software_udf、__local_bh_enable_ip 的调用。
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
