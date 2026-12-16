// 功能：EAN 设备的 poll 回调：调用上层 poll_wait 回调注册等待队列，根据接收请求链表是否为空及端口状态返回 POLLIN/POLLOUT 事件掩码。
// 名称：ean_poll
// 地址：0xc05da23c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_poll(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && _DAT_c084a808 != -0x15c)
     ) {
    (*(code *)*param_2)();
  }
  uVar1 = 0x1041;
  if (_DAT_c084a808 + 0x138 == *(int *)(_DAT_c084a808 + 0x138)) {
    if (_DAT_c084a80c != 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (_DAT_c084a80c != 0) {
    uVar1 = 0x41;
  }
  return uVar1;
}
