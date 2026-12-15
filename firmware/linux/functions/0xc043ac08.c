// 功能：percpu 读锁释放慢路径：递减当前 CPU 的 percpu 读者计数，若写者正在等待则调用 __wake_up 唤醒写者等待队列。
// 名称：__percpu_up_read
// 地址：0xc043ac08
// 组件：Linux
// 反编译器：Ghidra 12.2

void __percpu_up_read(int param_1)

{
  **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + -1;
  __wake_up(param_1 + 0x30,3,1,0);
  return;
}
