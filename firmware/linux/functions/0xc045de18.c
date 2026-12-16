// 功能：填充 taskstats 结构（固定配置）：清零后若开启延迟统计则调用 __delayacct_add_tsk 并填充任务字段，再调用 bacct_add_tsk 与 xacct_add_tsk 补齐 BSD/扩展统计。
// 名称：fill_stats.constprop.0
// 地址：0xc045de18
// 组件：Linux
// 反编译器：Ghidra 12.2

void fill_stats_constprop_0(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  __memzero(param_3,0x148);
  if ((DAT_c08008dc != 0) && (*(int *)(param_2 + 0x448) != 0)) {
    __delayacct_add_tsk(param_3,param_2);
  }
  *param_3 = 8;
  uVar1 = *(undefined4 *)(param_2 + 0x2ac);
  *(undefined4 *)(param_3 + 0x8a) = 0;
  *(undefined4 *)(param_3 + 0x88) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x2b0);
  *(undefined4 *)(param_3 + 0x8e) = 0;
  *(undefined4 *)(param_3 + 0x8c) = uVar1;
  bacct_add_tsk(&DAT_c0808774,param_1,param_3,param_2);
  xacct_add_tsk(param_3,param_2);
  return;
}
