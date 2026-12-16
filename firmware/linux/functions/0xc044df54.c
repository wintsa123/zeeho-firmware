// 功能：POSIX alarm 定时器删除：调用 alarm_try_to_cancel 取消 alarm，返回删除结果状态。
// 名称：alarm_timer_del
// 地址：0xc044df54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint alarm_timer_del(int param_1)

{
  uint uVar1;

  if (_DAT_c0840d18 == 0) {
    return 0xffffffa1;
  }
  uVar1 = alarm_try_to_cancel(param_1 + 0x40);
  return uVar1 >> 0x1f;
}
