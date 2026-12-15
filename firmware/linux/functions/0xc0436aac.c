// 功能：读取 rr_interval_fair。
// 名称：get_rr_interval_fair
// 地址：0xc0436aac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_rr_interval_fair(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  uVar1 = sched_slice(*(undefined4 *)(param_2 + 0x80),param_2 + 0x30,param_3,param_2,param_4);
  return uVar1 / 10000000;
}
