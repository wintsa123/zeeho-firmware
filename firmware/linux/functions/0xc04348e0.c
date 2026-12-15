// 功能：判断是否允许把任务 nice 降低到指定值：若任务当前 nice 不小于目标值直接允许，否则调用 can_nice_part_0 检查 CAP_SYS_NICE 能力。
// 名称：can_nice
// 地址：0xc04348e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 can_nice(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(uint *)(*(int *)(param_1 + 0x338) + 0x248) < 0x14U - param_2) {
    uVar1 = can_nice_part_0();
    return uVar1;
  }
  return 1;
}
