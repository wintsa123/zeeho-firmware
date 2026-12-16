// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e662d6、FUN_ram_02e66110，使用字符串 "Error: %s invalid Subpic. index "，并访问全局量 LAB_ram_02e1fbea，根据条件分支处理。
// 名称：FUN_ram_02e1fb8a
// 地址：0x2e1fb8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fb8a(int param_1,uint param_2)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(param_1 + 0x29c);
  if (0x1f < param_2) {
    pcVar2 = "Error: %s invalid Subpic. index \n";
LAB_ram_02e1fbea:
    FUN_ram_02e6869e(pcVar2,"CT_TS_ChangeSubPStream");
    return 0xfffffffa;
  }
  uVar3 = (uint)*(char *)((int)puVar5 + 0x5a);
  if (uVar3 != 0xffffffff) {
    if (param_2 == uVar3) {
      FUN_ram_02e6869e("<SubPic_Change>Same PG Channel\n");
      return 0;
    }
    sVar1 = *(short *)((int)puVar5 + uVar3 * 2 + 0x16c);
    if ((sVar1 != -1) && (sVar1 != 0x1fff)) {
      iVar4 = FUN_ram_02e662d6(*puVar5);
      if (iVar4 < 1) {
        pcVar2 = "%s delete PG channel failed!!!\n";
        goto LAB_ram_02e1fbea;
      }
      *(undefined1 *)((int)puVar5 + 0x5a) = 0xff;
    }
  }
  sVar1 = *(short *)((int)puVar5 + param_2 * 2 + 0x16c);
  if ((sVar1 != -1) && (sVar1 != 0x1fff)) {
    iVar4 = FUN_ram_02e66110(*puVar5,sVar1,4,puVar5[0x1b9],puVar5[0x1b8]);
    if (iVar4 < 1) {
      pcVar2 = "Error: %s create demux channel for PG failed!!!\n";
      goto LAB_ram_02e1fbea;
    }
    *(char *)((int)puVar5 + 0x5a) = (char)param_2;
  }
  return 0;
}
