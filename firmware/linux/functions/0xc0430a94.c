// 功能：写入 uevent_helper 路径：将用户输入复制到内核缓冲并以空字符结尾，默认路径为 /sbin/hotplug，用于 kobject uevent 调用辅助程序。
// 名称：uevent_helper_store
// 地址：0xc0430a94
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t uevent_helper_store(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  void *pvVar1;

  if (0x100 < param_4 + 1) {
    return 0xfffffffe;
  }
  pvVar1 = mmiocpy("/sbin/hotplug",param_3,param_4);
  *(undefined1 *)((int)pvVar1 + param_4) = 0;
  if ((param_4 != 0) && (*(char *)((int)pvVar1 + (param_4 - 1)) == '\n')) {
    *(undefined1 *)((int)pvVar1 + (param_4 - 1)) = 0;
  }
  return param_4;
}
