// 功能：向全局 clk notifier 监听链广播时钟事件：遍历链表节点，仅当节点绑定的 clk 指针等于 param_1 时调用 srcu_notifier_call_chain 传播事件，返回最后一次通知的返回值；无匹配监听者返回 0。
// 名称：__clk_notify
// 地址：0xc054d83c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_notify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((undefined4 **)DAT_c081d5e8 == &DAT_c081d5e8) {
    return 0;
  }
  puVar3 = DAT_c081d5e8 + -0x1c;
  uVar2 = 0;
  uStack_20 = param_3;
  uStack_1c = param_4;
  do {
    while (piStack_24 = (int *)*puVar3, *piStack_24 == param_1) {
      uVar2 = srcu_notifier_call_chain(puVar3 + 1,param_2,&piStack_24);
      puVar1 = puVar3 + 0x1c;
      puVar3 = (undefined4 *)*puVar1 + -0x1c;
      if ((undefined4 **)*puVar1 == &DAT_c081d5e8) {
        return uVar2;
      }
    }
    puVar1 = puVar3 + 0x1c;
    puVar3 = (undefined4 *)*puVar1 + -0x1c;
  } while ((undefined4 **)*puVar1 != &DAT_c081d5e8);
  return uVar2;
}
