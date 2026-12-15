// 功能：进入临界区，按当前权限设置基础优先级并递增嵌套深度，首次进入时检查异常上下文。
// 名称：FUN_0803d674
// 地址：0x803d674
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d674(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  _DAT_2000052c = _DAT_2000052c + 1;
  if ((_DAT_2000052c != 1) || ((_DAT_e000ed04 & 0xff) == 0)) {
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
