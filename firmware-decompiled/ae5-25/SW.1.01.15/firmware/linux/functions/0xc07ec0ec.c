// 功能：功能未能确认；SCSI的初始化路径（scsi_init_sysctl），调用 register_sysctl_table。
// 名称：scsi_init_sysctl
// 地址：0xc07ec0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_init_sysctl(void)

{
  undefined4 uVar1;

  _DAT_c0849a64 = register_sysctl_table(&DAT_c0822918);
  if (_DAT_c0849a64 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
