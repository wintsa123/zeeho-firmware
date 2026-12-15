// 功能：遍历并调用通知链：按 priority 顺序取 notifier_block，逐个执行 notifier_call，记录返回值并在遇到 NOTIFY_STOP 类状态时提前结束。
// 名称：notifier_call_chain
// 地址：0xc04305b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void notifier_call_chain(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                        int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_4 != 0 && (undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*param_1;
    iVar4 = param_4;
    do {
      puVar2 = (undefined4 *)puVar3[1];
      iVar1 = (*(code *)*puVar3)(puVar3,param_2,param_3,(code *)*puVar3,iVar4);
      if (param_5 != (int *)0x0) {
        *param_5 = *param_5 + 1;
      }
    } while ((-1 < iVar1 << 0x10) &&
            (param_4 = param_4 + -1, puVar3 = puVar2, puVar2 != (undefined4 *)0x0 && param_4 != 0));
  }
  return;
}
