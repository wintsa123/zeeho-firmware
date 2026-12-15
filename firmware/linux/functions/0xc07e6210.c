// 功能：重置 all_zones_managed_pages。
// 名称：reset_all_zones_managed_pages
// 地址：0xc07e6210
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_all_zones_managed_pages(void)

{
  int iVar1;

  if (DAT_c07fb598 == 0) {
    for (iVar1 = first_online_pgdat(); iVar1 != 0; iVar1 = next_online_pgdat(iVar1)) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x308) = 0;
    }
    DAT_c07fb598 = 1;
  }
  return;
}
