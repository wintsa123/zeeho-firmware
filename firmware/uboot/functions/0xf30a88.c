// 功能：处理 nvminfo 命令，查找 userdata 分区，报告 NVM 设备、分区大小和偏移信息。
// 名称：FUN_00f30a88
// 地址：0xf30a88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f30a88(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_21;
  int local_20;
  int local_1c;

  iVar1 = FUN_00f11cc8("userdata",&local_20,&uStack_21,&local_1c);
  iVar2 = local_1c;
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(local_1c + 0x28);
    iVar1 = FUN_00f59d50(*(undefined4 *)(local_1c + 0x18),*(undefined4 *)(local_1c + 0x1c),uVar5,0);
    iVar2 = FUN_00f59d50(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),uVar5,0);
    iVar4 = *(int *)(local_20 + 8);
    if (*(char *)(iVar4 + 8) == '\x02') {
      pcVar3 = "nand";
    }
    else {
      pcVar3 = "onenand";
      if (*(char *)(iVar4 + 8) != '\x04') {
        pcVar3 = "nor";
      }
    }
    FUN_00f19ce4("\ndevice %s%d <%s>, # parts = %d\n",pcVar3,*(undefined1 *)(iVar4 + 9),
                 *(undefined4 *)(iVar4 + 0x18),*(undefined2 *)(local_20 + 0xc));
    FUN_00f19ce4("part %s size %08llx offset %08llx sec 0x%x start 0x%x end 0x%x\n","userdata",
                 *(undefined4 *)(local_1c + 0x10),*(undefined4 *)(local_1c + 0x14),
                 *(undefined4 *)(local_1c + 0x18),*(undefined4 *)(local_1c + 0x1c),
                 *(undefined4 *)(local_1c + 0x28),iVar1,iVar1 + iVar2 + -1);
    FUN_00f4698c();
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    FUN_00f19ce4("err: no part %s!\n","userdata");
  }
  return uVar5;
}
