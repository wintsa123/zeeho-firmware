// 功能：输出 clk_summary 调试表：先 seq_puts 表头（clock、enable_cnt、prepare_cnt、rate、accuracy、phase）和分隔线，持 prepare 锁遍历时钟根链表（含孤儿链表）并对每个顶层 core 调用 clk_summary_show_subtree 输出整棵树，最后解锁返回 0。
// 名称：clk_summary_show
// 地址：0xc054e084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_summary_show(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x48);
  seq_puts(param_1,
           "   clock                         enable_cnt  prepare_cnt        rate   accuracy   phase\n"
          );
  seq_puts(param_1,
           "----------------------------------------------------------------------------------------\n"
          );
  clk_prepare_lock();
  piVar1 = (int *)*piVar2;
  while (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)*piVar1; (piVar1 != (int *)0x0 && (piVar1 + -0x16 != (int *)0x0));
        piVar1 = (int *)*piVar1) {
      clk_summary_show_subtree(param_1,piVar1 + -0x16,0);
    }
    piVar2 = piVar2 + 1;
    piVar1 = (int *)*piVar2;
  }
  clk_prepare_unlock();
  return 0;
}
