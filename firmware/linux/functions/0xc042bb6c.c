// 功能：解锁情形下释放 pwq：关中断保护引用计数递减，随后恢复中断并触发延迟释放工作。
// 名称：put_pwq_unlocked.part.0
// 地址：0xc042bb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pwq_unlocked_part_0(void)

{
  disableIRQinterrupts();
  put_pwq();
  enableIRQinterrupts();
  return;
}
