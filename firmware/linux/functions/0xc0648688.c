// 功能：在持有协议表锁并关中断的临界区内调用 __netlink_change_ngroups 调整组数，之后唤醒等待表锁的进程。
// 名称：netlink_change_ngroups
// 地址：0xc0648688
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
netlink_change_ngroups(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (_DAT_c084c480 != 0) {
    netlink_table_grab_part_0();
  }
  uVar1 = __netlink_change_ngroups(param_1,param_2);
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1,0,param_4);
  return uVar1;
}
