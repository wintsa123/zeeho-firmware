// 功能：laptop_mode 定时器回调：设置 writeback 工作状态后遍历 bdi 列表，对脏页调用 wb_start_writeback。
// 名称：laptop_mode_timer_fn
// 地址：0xc046a540
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laptop_mode_timer_fn(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0xf0) != 0) {
    iVar3 = param_1 + 0x1c0;
    iVar2 = *(int *)(param_1 + 0x1c0) + -0xbc;
    if (iVar3 != *(int *)(param_1 + 0x1c0)) {
      iVar4 = _DAT_c0842404 + _DAT_c08423e8;
      do {
        while (*(int *)(iVar2 + 4) << 0x1d < 0) {
          wb_start_writeback(iVar2,iVar4,1,4);
          piVar1 = (int *)(iVar2 + 0xbc);
          iVar2 = *piVar1 + -0xbc;
          if (iVar3 == *piVar1) {
            return;
          }
        }
        piVar1 = (int *)(iVar2 + 0xbc);
        iVar2 = *piVar1 + -0xbc;
      } while (iVar3 != *piVar1);
    }
  }
  return;
}
