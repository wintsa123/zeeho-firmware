// 功能：OTP 子系统省电控制：参数 0/1 分别向电源状态寄存器 f0800004 写入 0x200000/0x200020，其他参数返回 1。
// 名称：psu_system_otp
// 地址：0xc041ac14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_otp(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x200020;
    return 0;
  }
  return 1;
}
