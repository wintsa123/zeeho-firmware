// 功能：初始化软中断与 tasklet 队列：将 tasklet_vec/tasklet_hi_vec 链表头置为空链，并为 HI_SOFTIRQ、TASKLET_SOFTIRQ 填入 action 处理函数地址。
// 名称：softirq_init
// 地址：0xc07e2678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void softirq_init(void)

{
  DAT_c0807828 = &DAT_c0807824;
  DAT_c0807830 = &DAT_c080782c;
  _DAT_c0838058 = 0xc0421231;
  _DAT_c0838040 = 0xc04211c9;
  return;
}
