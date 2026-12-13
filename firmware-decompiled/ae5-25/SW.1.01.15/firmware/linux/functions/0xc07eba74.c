// 功能：功能未能确认；可见对 subsys_system_register、panic 的调用。
// 名称：cpu_dev_init
// 地址：0xc07eba74
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_dev_init(void)

{
  int iVar1;

  iVar1 = subsys_system_register(&DAT_c08217c8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to register CPU subsystem");
  }
  return;
}
