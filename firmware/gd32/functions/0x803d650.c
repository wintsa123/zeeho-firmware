// 功能：SVC 向量处理，从当前任务栈恢复 r4 至 r11、设置 PSP 并清 BASEPRI。末尾把 LR 与 0xd 按位或后执行 BX LR，从任务栈异常返回，伪代码省略了寄存器恢复。
// 名称：entry_0803d650
// 地址：0x803d650
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0803d650(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000e39c + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return;
}
