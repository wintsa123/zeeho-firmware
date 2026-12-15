// 功能：随机设备 poll 实现：向 poll_table 注册读写等待队列，按熵计数返回 POLLIN/POLLRDNORM 或 POLLOUT 掩码。
// 名称：random_poll
// 地址：0xc0568400
// 组件：Linux
// 反编译器：Ghidra 12.2

uint random_poll(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;

  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c0820e90,param_2);
    if ((code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)(param_1,&DAT_c0820e98,param_2);
    }
  }
  if (DAT_c0820ec8 >> 3 < 0x40) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x41;
  }
  if (DAT_c0820ec8 >> 3 < 0x380) {
    uVar1 = uVar1 | 0x104;
  }
  return uVar1;
}
