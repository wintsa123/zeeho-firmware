// 功能：获取信号量（不可中断）：关中断执行快路径计数递减，失败时调用 __down 进入慢路径睡眠等待。
// 名称：down
// 地址：0xc043aa28
// 组件：Linux
// 反编译器：Ghidra 12.2

void down(int *param_1)

{
  disableIRQinterrupts();
  if (*param_1 == 0) {
    __down();
    return;
  }
  *param_1 = *param_1 + -1;
  return;
}
