// 功能：解析启动参数 rootflags：把挂载根文件系统的选项字符串指针保存到全局变量 DAT_c07f6058，返回1。
// 名称：root_data_setup
// 地址：0xc07deb6e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 root_data_setup(undefined4 param_1)

{
  DAT_c07f6058 = param_1;
  return 1;
}
