// 功能：功能未能确认；可见对 isCurrentModePrivileged、isIRQinterruptsEnabled 的调用。
// 名称：entry_00107fc8
// 地址：0x107fc8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void entry_00107fc8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar2 = isIRQinterruptsEnabled();
  }
  if (-1 < iVar2 << 0x1f) {
    disableIRQinterrupts();
  }
  FUN_00107f2c(0x57,param_1,param_2);
  func_0x000841b0("ASSERT_PARAM(0x%X, 0x%X), in %x at line %d\r\n",param_1,param_2);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
