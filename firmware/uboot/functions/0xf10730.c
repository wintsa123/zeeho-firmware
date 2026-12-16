// 功能：处理 mmcinfo 命令，查询 MMC 设备并打印卡标识和设备信息。
// 名称：FUN_00f10730
// 地址：0xf10730
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f10730(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;

  if (DAT_00f718c4 < 0) {
    iVar1 = FUN_00f369ec();
    if (iVar1 < 1) {
      FUN_00f19c9c("No MMC device available\n");
      return 1;
    }
    DAT_00f718c4 = 0;
  }
  iVar1 = FUN_00f356e4(DAT_00f718c4);
  if (iVar1 == 0) {
    FUN_00f19ce4("no mmc device at slot %x\n",DAT_00f718c4);
    return 1;
  }
  FUN_00f368b0();
  FUN_00f19ce4("Device: %s\n",**(undefined4 **)(iVar1 + 8));
  FUN_00f19ce4("Manufacturer ID: %x\n",*(undefined1 *)(iVar1 + 0x4f));
  FUN_00f19ce4("OEM: %x\n",(*(uint *)(iVar1 + 0x4c) & 0xffffff) >> 8);
  uVar5 = *(uint *)(iVar1 + 0x50);
  uVar3 = (uVar5 & 0xffff) >> 8;
  uVar4 = uVar5 & 0xff;
  FUN_00f19ce4("Name: %c%c%c%c%c \n",*(undefined1 *)(iVar1 + 0x4c),uVar5 >> 0x18,
               (uVar5 & 0xffffff) >> 0x10,uVar3,uVar4);
  FUN_00f19ce4("Tran Speed: %d\n",*(undefined4 *)(iVar1 + 0x60));
  FUN_00f19ce4("Rd Block Len: %d\n",*(undefined4 *)(iVar1 + 100));
  uVar5 = *(uint *)(iVar1 + 0xc);
  pcVar2 = "MMC";
  if ((uVar5 & 0x20000) != 0) {
    pcVar2 = "SD";
  }
  FUN_00f19ce4("%s version %d.%d\n",pcVar2,(uVar5 & 0xfff) >> 8,uVar5 & 0xff,uVar3,uVar4);
  puVar6 = &DAT_00f638c4;
  if (*(int *)(iVar1 + 0x18) == 0) {
    puVar6 = &DAT_00f638c8;
  }
  FUN_00f19ce4("High Capacity: %s\n",puVar6,&DAT_00f638c8,&DAT_00f638c4,uVar3,uVar4);
  FUN_00f19c9c("Capacity: ");
  FUN_00f57820(*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74),&DAT_00f61c7c);
  FUN_00f19ce4("Bus Width: %d-bit\n",*(undefined4 *)(iVar1 + 0x1c));
  return 0;
}
