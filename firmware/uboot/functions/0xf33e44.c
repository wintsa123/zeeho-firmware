// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f11cc8、FUN_00f59d50、FUN_00f19ce4、FUN_00f48d8c、FUN_00f49200，使用字符串 "userdata"，并访问全局量 DAT_00f6780c，根据条件分支处理。
// 名称：FUN_00f33e44
// 地址：0xf33e44
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f33e44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uStack_29;
  int local_28;
  int local_24;

  local_28 = 0;
  iVar1 = FUN_00f11cc8("userdata",&local_24,&uStack_29,&local_28);
  iVar2 = local_28;
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(local_28 + 0x28);
    iVar1 = FUN_00f59d50(*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x1c),uVar5,0);
    iVar2 = FUN_00f59d50(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),uVar5,0);
    iVar9 = iVar1 + iVar2 + -1;
    iVar2 = *(int *)(local_24 + 8);
    if (*(char *)(iVar2 + 8) == '\x02') {
      pcVar4 = "nand";
    }
    else {
      pcVar4 = "onenand";
      if (*(char *)(iVar2 + 8) != '\x04') {
        pcVar4 = "nor";
      }
    }
    FUN_00f19ce4("\ndevice %s%d <%s>, # parts = %d\n",pcVar4,*(undefined1 *)(iVar2 + 9),
                 *(undefined4 *)(iVar2 + 0x18),*(undefined2 *)(local_24 + 0xc));
    uVar6 = *(undefined4 *)(local_28 + 0x18);
    uVar8 = *(undefined4 *)(local_28 + 0x1c);
    uVar5 = *(undefined4 *)(local_28 + 0x28);
    FUN_00f19ce4("part %s size %08llx offset %08llx sec 0x%x start 0x%x end 0x%x\n","userdata",
                 *(undefined4 *)(local_28 + 0x10),*(undefined4 *)(local_28 + 0x14),uVar6,uVar8,uVar5
                 ,iVar1,iVar9);
    iVar2 = FUN_00f48d8c("/nvm/log_service/ota.log",0x242,0x180);
    if (-1 < iVar2) {
      iVar3 = FUN_00f49200(iVar2,0);
      if (iVar3 < 0) {
        FUN_00f19ce4("yaffs_ftruncate is failed\n");
      }
      uVar7 = 0;
      uVar10 = *(uint *)(_DAT_00f97eec + 0xc);
      iVar3 = *(int *)(_DAT_00f97eec + 8);
      uVar11 = uVar10;
      if (0x7ffff < uVar10) {
        uVar11 = 0x80000;
      }
      FUN_00f19ce4("v1.start(%x),size(%x)\n",iVar3,uVar10,_DAT_00f97eec,uVar6,uVar8,uVar5,iVar1,
                   iVar9);
      for (; uVar7 != uVar11; uVar7 = uVar7 + uVar10) {
        uVar10 = uVar11 - uVar7;
        if (0xff < uVar10) {
          uVar10 = 0x100;
        }
        FUN_00f48fe8(iVar2,_DAT_00f97ae8 + (uVar7 + iVar3 & 0x7ffff),uVar10,0,0);
      }
      FUN_00f48d94(iVar2);
      FUN_00f46b78(&DAT_00f6780c);
      return 0;
    }
    FUN_00f19ce4("File not found\n");
    FUN_00f46b78(&DAT_00f6780c);
  }
  else {
    FUN_00f19ce4("err: no part %s!\n","userdata");
  }
  return 0xffffffff;
}
