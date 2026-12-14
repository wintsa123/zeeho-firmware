// 功能：生成标识 0x57 的错误断言记录，输出 ASSERT_ERRz 诊断并进入原地循环。
// 名称：entry_00107f94
// 地址：0x107f94
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void entry_00107f94(undefined4 param_1)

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
  FUN_00107f2c(0x57,0,0);
  func_0x000841b0("ASSERT_ERRz(%s), in %x at line %d\r\n",param_1);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
