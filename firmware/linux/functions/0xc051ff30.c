// 功能：块层软中断完成处理：关中断摘下当前 CPU 的 softirq_done 链表，逐项调用请求队列注册的 softirq_done_fn 完成请求，再开中断。
// 名称：blk_done_softirq
// 地址：0xc051ff30
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_done_softirq(void)

{
  int iVar1;
  int *piVar2;
  int *piStack_10;
  undefined4 uStack_c;

  piVar2 = DAT_c081c740;
  disableIRQinterrupts();
  DAT_c081c740[1] = (int)&piStack_10;
  piStack_10 = DAT_c081c740;
  uStack_c = DAT_c081c744;
  *DAT_c081c744 = &piStack_10;
  DAT_c081c740 = (int *)&DAT_c081c740;
  DAT_c081c744 = &DAT_c081c740;
  enableIRQinterrupts();
  if (&piStack_10 != (int **)piVar2) {
    do {
      iVar1 = *piStack_10;
      piVar2 = (int *)piStack_10[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piStack_10 = (int)piStack_10;
      piStack_10[1] = (int)piStack_10;
      (**(code **)(piStack_10[-0xc] + 0x5c))(piStack_10 + -0x12);
    } while (&piStack_10 != (int **)piStack_10);
  }
  return;
}
