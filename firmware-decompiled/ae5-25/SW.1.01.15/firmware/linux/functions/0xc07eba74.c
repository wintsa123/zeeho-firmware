// 功能：注册 CPU 设备子系统 cpu_subsys，失败时 panic 并输出 Failed to register CPU subsystem。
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
