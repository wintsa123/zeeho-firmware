// 功能：功能未能确认；可见对 proc_mkdir、proc_mkdir_mode 的调用。
// 名称：proc_tty_init
// 地址：0xc07e83cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_tty_init(void)

{
  int iVar1;

  iVar1 = proc_mkdir(&DAT_c0757810,0);
  if (iVar1 != 0) {
    proc_mkdir("tty/ldisc");
    _DAT_c0844bc4 = proc_mkdir_mode("tty/driver",0x140,0);
    proc_create_data("tty/ldiscs",0,0,&DAT_c06ecaf0,0);
    proc_create_data("tty/drivers",0,0,&DAT_c06d5a88,0);
  }
  return;
}
