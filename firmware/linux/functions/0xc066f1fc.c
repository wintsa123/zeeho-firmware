// 功能：清空全部 tcp_metrics：遍历哈希表头，对每条记录 call_rcu_sched 延迟释放并重置表项。
// 名称：tcp_metrics_flush_all.constprop.0
// 地址：0xc066f1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_metrics_flush_all_constprop_0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  iVar3 = 1 << (DAT_c0802d3c & 0xff);
  if (iVar3 != 0) {
    piVar2 = (int *)(DAT_c0802d40 + -4);
    iVar4 = 0;
    do {
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      piVar2 = piVar2 + 1;
      piVar1 = (int *)*piVar2;
      while (piVar1 != (int *)0x0) {
        *piVar2 = *piVar1;
        call_rcu_sched(piVar1 + 0x1b,0x6c);
        piVar1 = (int *)*piVar2;
      }
      iVar4 = iVar4 + 1;
      __local_bh_enable_ip(0xc066f244,0x200);
    } while (iVar3 != iVar4);
  }
  return;
}
