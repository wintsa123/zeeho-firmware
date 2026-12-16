// 功能：按排序键把当前任务挂入事件等待链表，并依照等待时长转入阻塞状态。
// 名称：FUN_0803e850
// 地址：0x803e850
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e850(int param_1,undefined4 param_2)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803d8de(param_1,_DAT_2000e39c + 0x18);
    FUN_0803e154(param_2,1);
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
