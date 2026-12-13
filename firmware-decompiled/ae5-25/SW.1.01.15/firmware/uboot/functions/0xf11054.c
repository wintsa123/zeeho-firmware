// 功能：功能未能确认；可见将 0 写入 DAT_00f833b0 的操作。
// 名称：FUN_00f11054
// 地址：0xf11054
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f11054(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 auStack_18 [16];

  if (_DAT_00f833a8 == 0) {
    FUN_00f19204("partition",0);
    DAT_00f833b0 = 0;
  }
  else {
    cVar1 = *(char *)(*(int *)(_DAT_00f833a8 + 8) + 8);
    if (cVar1 == '\x02') {
      pcVar2 = "nand";
    }
    else {
      pcVar2 = "onenand";
      if (cVar1 != '\x04') {
        pcVar2 = "nor";
      }
    }
    FUN_00f58d88(auStack_18,"%s%d,%d",pcVar2,*(undefined1 *)(*(int *)(_DAT_00f833a8 + 8) + 9),
                 DAT_00f83bc4);
    FUN_00f19204("partition",auStack_18);
    FUN_00f57d98(&DAT_00f833b0,auStack_18,0x10);
  }
  FUN_00f10fa0();
  return;
}
