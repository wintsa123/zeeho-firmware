// 功能：IPC 省电控制：参数 0/1 写 f0800018=0x20000/0x20002，其他参数打印寄存器返回 1。
// 名称：psu_system_ipc
// 地址：0xc041b048
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_ipc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x20000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x20002;
    return 0;
  }
  printk(&DAT_c074c4e0,"psu_system_ipc",0x29e,_DAT_f0800018,param_4);
  return 1;
}
