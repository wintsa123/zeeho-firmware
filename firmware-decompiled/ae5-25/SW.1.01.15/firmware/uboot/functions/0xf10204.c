// 功能：处理 nm 命令，通过参数 0 选择固定地址模式，尾跳内存交互编辑共用入口。
// 名称：FUN_00f10204
// 地址：0xf10204
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f10204(uint cmd, uint flag, uint argc, uint argv)
{
  return FUN_00f10094(0, flag, argc, argv);
}
