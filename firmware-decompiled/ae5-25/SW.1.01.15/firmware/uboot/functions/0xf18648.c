// 功能：处理 ydevls 命令，调用 0xf4698c 列出 YAFFS 设备配置后返回成功。
// 名称：FUN_00f18648
// 地址：0xf18648
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18648(uint cmd,uint flag,uint argc,uint argv)

{
  FUN_00f4698c();
  return 0;
}
