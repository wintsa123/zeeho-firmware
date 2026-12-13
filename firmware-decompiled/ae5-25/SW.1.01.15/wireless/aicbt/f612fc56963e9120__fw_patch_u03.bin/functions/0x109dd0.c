// 功能：功能未能确认；可见对 isCurrentModePrivileged、isIRQinterruptsEnabled 的调用。
// 名称：entry_00109dd0
// 地址：0x109dd0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int unaff_lr;

  iVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar2 = isIRQinterruptsEnabled();
  }
  if (-1 < iVar2 << 0x1f) {
    disableIRQinterrupts();
  }
  if (unaff_lr == 0xd25b9) {
    func_0x000841f0("ASSERT_WARNING(%s), in %x at line %d\r\n",param_1,0xd25b9,param_3);
    return;
  }
  func_0x000841f0("ASSERT_ERRz(%s), in %x at line %d\r\n",param_1);
  FUN_00109cf0(0x57,0,0);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
