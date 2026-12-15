// 功能：sysfs 显示设备支持的力反馈（EV_FF）能力位图，调用 input_print_bitmap 输出。
// 名称：input_dev_show_cap_ff
// 地址：0xc05e6640
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_dev_show_cap_ff(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = input_print_bitmap(param_3,0x1000,param_1 + -0xf4,0x7f,1);
  if (0xfff < iVar1) {
    iVar1 = 0x1000;
  }
  return iVar1;
}
