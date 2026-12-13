// 功能：功能未能确认；可见对 proc_mkdir、sysctl_init 的调用。
// 名称：proc_sys_init
// 地址：0xc07e85fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_sys_init(void)

{
  int iVar1;

  iVar1 = proc_mkdir(&DAT_c077b4d4,0);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined **)(iVar1 + 0x20) = &DAT_c06d6400;
  *(undefined **)(iVar1 + 0x24) = &DAT_c06d6480;
  sysctl_init();
  return;
}
