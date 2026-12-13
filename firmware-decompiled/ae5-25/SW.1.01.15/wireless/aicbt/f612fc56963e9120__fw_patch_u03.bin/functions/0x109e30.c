// 功能：功能未能确认；可见对 isCurrentModePrivileged、isIRQinterruptsEnabled 的调用。
// 名称：entry_00109e30
// 地址：0x109e30
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109e30(undefined4 param_1,undefined4 param_2)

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
  func_0x000841f0("ASSERT_PARAMz(0x%X, 0x%X), in %x at line %d\r\n",param_1,param_2);
  FUN_00109cf0(0x57,param_1,param_2);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
