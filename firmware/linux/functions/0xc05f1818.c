// 功能：处理频率失步：构造旧/新频率对，依次触发 transition_begin 与 transition_end 通知修正驱动记录。
// 名称：cpufreq_out_of_sync
// 地址：0xc05f1818
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_out_of_sync(int param_1,undefined4 param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = *(undefined4 *)(param_1 + 0x2c);
  uStack_10 = param_2;
  cpufreq_freq_transition_begin(param_1,auStack_18);
  cpufreq_freq_transition_end(param_1,auStack_18,0);
  return;
}
