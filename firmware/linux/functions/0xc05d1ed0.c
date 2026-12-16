// 功能：configfs 未实现属性的占位回调：打印慢路径警告并返回 -EINVAL。
// 名称：configfs_do_nothing
// 地址：0xc05d1ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
configfs_do_nothing(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  warn_slowpath_null("drivers/usb/gadget/configfs.c",0x4aa,param_3,param_4,param_4);
  return 0xffffffea;
}
