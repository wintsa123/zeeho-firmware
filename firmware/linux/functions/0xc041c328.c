// 功能：VDAC 模拟显示上下电：参数 4 清 f0807294 的 0x8001 位并按 f08072c8 写 f08001b4=0x20002000；参数 8 置 f0807294 的 0x8001 并按条件写 f08001b4=0x20000000；其他打印返回 1。
// 名称：psu_display_analog_vdac
// 地址：0xc041c328
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_display_analog_vdac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_f0807294 = _DAT_f0807294 & 0xffff7ffe;
    if (_DAT_f08072c8 != 0) {
      _DAT_f08001b4 = 0x20002000;
      return 0;
    }
  }
  else {
    if (param_1 != 8) {
      printk(&DAT_c074c90c,"psu_display_analog_vdac",0x404,_DAT_f08001b4,param_4);
      printk(&DAT_c074c930,"psu_display_analog_vdac",0x405,_DAT_f0807294);
      return 1;
    }
    _DAT_f0807294 = _DAT_f0807294 | 0x8001;
    if (_DAT_f08072c8 != 0) {
      _DAT_f08001b4 = 0x20000000;
      return 0;
    }
  }
  return 0;
}
