// 功能：结束 PS/2 命令事务：释放 ps2dev->cmd_mutex 锁。
// 名称：ps2_end_command
// 地址：0xc05e4484
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_end_command(int *param_1)

{
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_unlock(param_1 + 1);
    return;
  }
  mutex_unlock();
  return;
}
