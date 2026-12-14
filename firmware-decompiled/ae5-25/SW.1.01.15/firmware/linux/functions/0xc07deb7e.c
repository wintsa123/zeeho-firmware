// 功能：解析启动参数 rootfstype：把根文件系统类型名字符串指针保存到全局变量 DAT_c07f605c，返回1。
// 名称：fs_names_setup
// 地址：0xc07deb7e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fs_names_setup(undefined4 param_1)

{
  DAT_c07f605c = param_1;
  return 1;
}
