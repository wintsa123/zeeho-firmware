// 功能：解析 elevator= 启动参数：用 strncpy 把指定的 I/O 调度器名称写入全局 elevator 名称缓冲区，限制长度以避免溢出。
// 名称：elevator_setup
// 地址：0xc07e92b6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elevator_setup(char *param_1)

{
  strncpy(&DAT_c0847ae4,param_1,0xf);
  return 1;
}
