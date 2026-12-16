// 功能：清理 TCP 指标(metrics)缓存：计算 per-cpu 槽数(1<<DAT_c0802d3c)，逐个 CPU 遍历每个哈希桶链表，把节点摘链并用 call_rcu_sched 延迟回收(回调地址被截断为 0x6c)，循环中手动增加并恢复 BH 禁用计数(__local_bh_enable_ip(bh,0x200))。
// 名称：tcp_net_metrics_exit
// 地址：0xc06cc584
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_net_metrics_exit(void)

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
