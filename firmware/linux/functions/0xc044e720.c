// 功能：调用时钟事件设备保存的 tick_resume 回调；回调为空时直接返回 0。
// 名称：clockevents_tick_resume
// 地址：0xc044e720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clockevents_tick_resume(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc044e724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x4c))();
  return uVar1;
}
