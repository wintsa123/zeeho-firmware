// 功能：功能未能确认；函数体调用了 FUN_00f196d0、FUN_00f19ce4。
// 名称：FUN_00f33bb4
// 地址：0xf33bb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f33bb4(void)

{
  undefined4 uVar1;

  _DAT_00f97eec = FUN_00f196d0("isp_ram_addr3",0);
  uVar1 = FUN_00f196d0("isp_ram_addr3",0);
  FUN_00f19ce4("isp_ram_addr3=0x%x\n",uVar1);
  _DAT_00f97ae8 = _DAT_00f97eec + 0x14;
  *(undefined4 *)(_DAT_00f97eec + 4) = 0xc0d0e0f0;
  FUN_00f33b84();
  return;
}
