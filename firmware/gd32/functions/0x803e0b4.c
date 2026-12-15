// 功能：从登记表注销队列并释放关联存储，空句柄进入异常停留路径。
// 名称：FUN_0803e0b4
// 地址：0x803e0b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803e0b4(int param_1)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803e088();
    FUN_0803d54c(param_1);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
