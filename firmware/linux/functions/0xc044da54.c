// 功能：以当前时间为基准前推 alarm：读取当前时间后调用 alarm_forward 按周期推进下一次到期点。
// 名称：alarm_forward_now
// 地址：0xc044da54
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_forward_now(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  (**(code **)(&DAT_c0840d24 + *(int *)(param_1 + 0x4c) * 0x10))(&uStack_20);
  alarm_forward(param_1,extraout_r1,uStack_20,uStack_1c,param_3,param_4);
  return;
}
