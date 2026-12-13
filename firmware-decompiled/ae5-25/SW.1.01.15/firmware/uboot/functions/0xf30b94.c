// 功能：功能未能确认；函数体调用了 FUN_00f11cc8、FUN_00f59d50。
// 名称：FUN_00f30b94
// 地址：0xf30b94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f30b94(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack_21;
  int local_20;
  int local_1c;

  iVar1 = FUN_00f11cc8("userdata",&local_20,&uStack_21,&local_1c);
  iVar2 = local_1c;
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)(local_1c + 0x28);
    iVar1 = FUN_00f59d50(*(undefined4 *)(local_1c + 0x18),*(undefined4 *)(local_1c + 0x1c),uVar4,0);
    iVar2 = FUN_00f59d50(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),uVar4,0);
    iVar5 = iVar2 + iVar1 + -1;
    iVar2 = *(int *)(local_20 + 8);
    if (*(char *)(iVar2 + 8) == '\x02') {
      pcVar3 = "nand";
    }
    else {
      pcVar3 = "onenand";
      if (*(char *)(iVar2 + 8) != '\x04') {
        pcVar3 = "nor";
      }
    }
    FUN_00f19ce4("\ndevice %s%d <%s>, # parts = %d\n",pcVar3,*(undefined1 *)(iVar2 + 9),
                 *(undefined4 *)(iVar2 + 0x18),*(undefined2 *)(local_20 + 0xc));
    FUN_00f19ce4("part %s size %08llx offset %08llx sec 0x%x start 0x%x end 0x%x\n","userdata",
                 *(undefined4 *)(local_1c + 0x10),*(undefined4 *)(local_1c + 0x14),
                 *(undefined4 *)(local_1c + 0x18),*(undefined4 *)(local_1c + 0x1c),
                 *(undefined4 *)(local_1c + 0x28),iVar1,iVar5);
    FUN_00f466fc(&DAT_00f6780c,*(undefined1 *)(*(int *)(local_20 + 8) + 9),iVar1,iVar5);
    FUN_00f46b38(&DAT_00f6780c);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    FUN_00f19ce4("err: no part %s!\n","userdata");
  }
  return uVar4;
}
