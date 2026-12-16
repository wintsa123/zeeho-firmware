// 功能：通知 die。
// 名称：notify_die
// 地址：0xc0430a48
// 组件：Linux
// 反编译器：Ghidra 12.2

void notify_die(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_5;
  uStack_14 = param_6;
  uStack_24 = param_3;
  uStack_20 = param_2;
  uStack_1c = param_4;
  notifier_call_chain(&DAT_c08384e4,param_1,&uStack_24,0xffffffff,0);
  return;
}
