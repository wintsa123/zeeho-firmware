// 功能：开始 PS/2 命令事务：获取 ps2dev->cmd_mutex，串行化对 PS/2 设备的命令访问。
// 名称：ps2_begin_command
// 地址：0xc05e4470
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_begin_command(int *param_1)

{
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_lock(param_1 + 1);
    return;
  }
  mutex_lock();
  return;
}
