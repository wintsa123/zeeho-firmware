// 功能：初始化字符设备映射表：调用 kobj_map_init 创建 cdev_map，以便按设备号查找字符设备驱动。
// 名称：chrdev_init
// 地址：0xc07e7ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chrdev_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c0843838 = kobj_map_init(0xc0494eb1,&DAT_c0819820,param_3,param_4,param_4);
  return;
}
