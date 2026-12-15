// 功能：空闲任务循环，在没有待回收项时让出执行权，否则摘除结束的任务并释放其栈和控制块。
// 名称：FUN_0803e1ec
// 地址：0x803e1ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e1ec(void)

{
  int iVar1;

  do {
    while (_DAT_2000e410 == 0) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      FUN_0803b91c();
    }
    FUN_0803d674();
    iVar1 = *(int *)(_DAT_2000e490 + 0xc);
    FUN_0803d910(iVar1 + 4);
    _DAT_2000e40c = _DAT_2000e40c + -1;
    _DAT_2000e410 = _DAT_2000e410 + -1;
    FUN_0803d6b8();
    FUN_0803d54c(*(undefined4 *)(iVar1 + 0x30));
    FUN_0803d54c(iVar1);
  } while( true );
}
