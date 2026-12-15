// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f57eac、FUN_00f57074、FUN_00f57ed8、FUN_00f1a4a8、FUN_00f56bdc，使用字符串 "## Error inserting "%s" variable, errno=%d "，并访问全局量 DAT_00f72704，根据条件分支处理。
// 名称：FUN_00f19024
// 地址：0xf19024
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f19024(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int local_34;
  int local_30;
  char *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar12 = 4;
  while ((1 < param_1 && (pcVar3 = *(char **)(param_2 + 4), *pcVar3 == '-'))) {
    param_2 = param_2 + 4;
    param_1 = param_1 + -1;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 != 'f') {
        return -1;
      }
      uVar12 = 6;
    }
  }
  iVar10 = *(int *)(param_2 + 4);
  iVar2 = FUN_00f57eac(iVar10,0x3d);
  if (iVar2 == 0) {
    DAT_00f72704 = DAT_00f72704 + 1;
    if ((param_1 < 3) || (*(int *)(param_2 + 8) == 0)) {
      uVar4 = FUN_00f57074(iVar10,&DAT_00f727e8,uVar12);
      if (uVar4 < 2) {
        return 1 - uVar4;
      }
      return 0;
    }
    iVar11 = 2;
    iVar2 = 0;
    do {
      iVar5 = iVar11 * 4;
      iVar11 = iVar11 + 1;
      iVar5 = FUN_00f57ed8(*(undefined4 *)(param_2 + iVar5));
      iVar2 = iVar2 + 1 + iVar5;
    } while (iVar11 != param_1);
    pcVar3 = (char *)FUN_00f1a4a8(iVar2);
    if (pcVar3 != (char *)0x0) {
      puVar6 = (undefined4 *)(param_2 + 8);
      pcVar9 = pcVar3;
      do {
        puVar7 = puVar6 + 1;
        pcVar13 = (char *)*puVar6;
        do {
          pcVar8 = pcVar9;
          cVar1 = *pcVar13;
          pcVar9 = pcVar8 + 1;
          *pcVar8 = cVar1;
          pcVar13 = pcVar13 + 1;
        } while (cVar1 != '\0');
        *pcVar8 = ' ';
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)(param_2 + iVar11 * 4));
      if (pcVar9 != pcVar3) {
        *pcVar8 = '\0';
      }
      local_30 = iVar10;
      local_2c = pcVar3;
      FUN_00f56bdc(iVar10,pcVar3,uStack_28,uStack_24,1,&local_34,&DAT_00f727e8,uVar12);
      FUN_00f1a278(pcVar3);
      if (local_34 == 0) {
        FUN_00f19ce4("## Error inserting \"%s\" variable, errno=%d\n",iVar10,_DAT_00f9d034);
        return 1;
      }
      return 0;
    }
    pcVar3 = "## Can\'t malloc %d bytes\n";
  }
  else {
    pcVar3 = "## Error: illegal character \'=\'in variable name \"%s\"\n";
    iVar2 = iVar10;
  }
  FUN_00f19ce4(pcVar3,iVar2);
  return 1;
}
