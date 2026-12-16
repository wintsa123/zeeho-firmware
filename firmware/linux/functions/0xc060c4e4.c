// 功能：初始化 HID debugfs 根目录，作为后续 HID 设备调试文件的父目录。
// 名称：hid_debug_init
// 地址：0xc060c4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_debug_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c084b0b4 = debugfs_create_dir(&DAT_c077a364,0,param_3,param_4,param_4);
  return;
}
