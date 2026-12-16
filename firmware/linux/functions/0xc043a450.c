// 功能：关中断加锁调用 swake_up_locked.part.0，唤醒简单等待队列上的一个等待者。
// 名称：swake_up
// 地址：0xc043a450
// 组件：Linux
// 反编译器：Ghidra 12.2

void swake_up(int *param_1)

{
  disableIRQinterrupts();
  if (param_1 != (int *)*param_1) {
    swake_up_locked_part_0();
  }
  return;
}
