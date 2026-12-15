// 功能：遍历前的测试回调：若 walk->test 已设置则直接调用返回其结果；否则当 VMA 带 0x400 标志（VM_PFNMAP）且存在 pmd_entry 时调用 pmd_entry 尝试处理并返回 1/其结果，其余返回 0 走常规遍历。
// 名称：walk_page_test
// 地址：0xc048437c
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_page_test(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (*(code **)(param_3 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0484388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(param_3 + 0x10))();
    return iVar1;
  }
  if ((*(uint *)(*(int *)(param_3 + 0x18) + 0x28) & 0x400) == 0) {
    iVar1 = 0;
  }
  else if ((*(code **)(param_3 + 8) == (code *)0x0) ||
          (iVar1 = (**(code **)(param_3 + 8))(param_1), iVar1 == 0)) {
    return 1;
  }
  return iVar1;
}
