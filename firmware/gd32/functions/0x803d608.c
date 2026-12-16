// 功能：调度器启动首任务，从 VTOR 指向的向量表恢复 MSP，开启中断并触发 SVC 0。正常路径由 0x803d650 切换到任务栈，0x803d624 是常量，0x803d628 另有入口。
// 名称：FUN_0803d608
// 地址：0x803d608
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d608(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = *_DAT_e000ed08;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(iVar2);
  }
  enableIRQinterrupts();
  enableFIQinterrupts();
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  software_interrupt(0);
  // SVC 0 经 0x803d650 进入首个任务，后续常量池和独立初始化例程已按指令边界剔除。
}
