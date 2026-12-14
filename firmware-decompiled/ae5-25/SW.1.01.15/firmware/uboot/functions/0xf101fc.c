// 功能：处理 mm 命令，通过参数 1 选择地址递增模式，尾跳内存交互编辑共用入口。
// 名称：FUN_00f101fc
// 地址：0xf101fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f101fc(uint cmd, uint flag, uint argc, uint argv)
{
  return FUN_00f10094(1, flag, argc, argv);
}
