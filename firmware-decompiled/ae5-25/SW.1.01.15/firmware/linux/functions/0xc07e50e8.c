// 功能：功能未能确认；可见对 printk 的调用。
// 名称：mem_init_print_info
// 地址：0xc07e50e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e51da) */
/* WARNING: Removing unreachable block (ram,0xc07e51b0) */
/* WARNING: Removing unreachable block (ram,0xc07e51b4) */
/* WARNING: Removing unreachable block (ram,0xc07e51ac) */
/* WARNING: Removing unreachable block (ram,0xc07e5192) */
/* WARNING: Removing unreachable block (ram,0xc07e5196) */
/* WARNING: Removing unreachable block (ram,0xc07e51c6) */
/* WARNING: Removing unreachable block (ram,0xc07e51ca) */
/* WARNING: Removing unreachable block (ram,0xc07e51de) */
/* WARNING: Removing unreachable block (ram,0xc07e51e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mem_init_print_info(undefined1 *param_1)

{
  char *pcVar1;

  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_c07556d8;
    pcVar1 = "";
  }
  else {
    pcVar1 = ", ";
  }
  printk(&DAT_c07527d8,_DAT_c0842418 << 2,DAT_c083449c << 2,0xb1b,0xdb,0x3b0,0x80,0x65,
         (DAT_c083449c - (DAT_c08008e4 + DAT_c08008f4)) * 4,DAT_c08008f4 << 2,pcVar1,param_1);
  return;
}
