// 功能：递归输出时钟子树摘要到 seq_file：按层级缩进 seq_printf 打印时钟名、enable_cnt、prepare_cnt、clk_core_get_rate 实时速率、accuracy 和 phase，再对 children 链表的每个子 core 递归调用并把缩进层级加一。
// 名称：clk_summary_show_subtree
// 地址：0xc054dff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_summary_show_subtree(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar5 = *param_2;
  uVar6 = param_2[0xf];
  uVar7 = param_2[0x10];
  uVar1 = clk_core_get_rate(param_2);
  uVar2 = clk_core_get_accuracy(param_2);
  uVar3 = clk_core_get_phase(param_2);
  seq_printf(param_1,"%*s%-*s %11d %12d %11lu %10lu %-3d\n",param_3 * 3 + 1,&DAT_c07556d8,
             param_3 * -3 + 0x1e,uVar5,uVar6,uVar7,uVar1,uVar2,uVar3);
  if ((param_2[0x15] != 0) && (iVar4 = param_2[0x15] + -0x58, iVar4 != 0)) {
    do {
      clk_summary_show_subtree(param_1,iVar4,param_3 + 1);
      if (*(int *)(iVar4 + 0x58) == 0) {
        return;
      }
      iVar4 = *(int *)(iVar4 + 0x58) + -0x58;
    } while (iVar4 != 0);
  }
  return;
}
