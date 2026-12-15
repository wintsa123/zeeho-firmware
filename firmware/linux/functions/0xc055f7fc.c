// 功能：计算屏幕位置的缓冲地址：在当前屏幕缓冲或用驱动回调返回指定单元地址。
// 名称：screen_pos
// 地址：0xc055f7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int screen_pos(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_3 == 0) {
    return *(int *)(param_1 + 0xbc) + param_2 * 2;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xd0) + 0x58);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return *(int *)(param_1 + 0xc4) + param_2 * 2;
  }
                    /* WARNING: Could not recover jumptable at 0xc055f810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
