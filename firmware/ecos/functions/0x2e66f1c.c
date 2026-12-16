// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e66f8e、LAB_ram_02e66f70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e66f1c
// 地址：0x2e66f1c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e66f1c(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  int unaff_gp;

  pcVar8 = (char *)*param_2;
  if (*pcVar8 != '/') {
    return -(uint)(*param_3 == 0);
  }
  iVar4 = 0;
  puVar6 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)(unaff_gp + -0x1e4b0);
  do {
    if (puVar5 == (undefined4 *)(unaff_gp + -0x1e390)) {
      if (iVar4 == 0) {
        return -1;
      }
      pcVar8 = pcVar8 + iVar4;
      *param_2 = pcVar8;
      if (*pcVar8 == '/') {
        *param_2 = pcVar8 + 1;
      }
      uVar2 = puVar6[6];
      *param_3 = (int)puVar6;
      *param_1 = uVar2;
      return 0;
    }
    pcVar7 = (char *)*puVar5;
    if ((pcVar7 != (char *)0x0) && (puVar5[4] != 0)) {
      iVar3 = 0;
      while( true ) {
        cVar1 = pcVar8[iVar3];
        cVar9 = pcVar7[iVar3];
        if (cVar1 != cVar9) break;
        if (cVar1 == '\0') {
          if (iVar3 != 1) goto LAB_ram_02e66f8e;
          cVar9 = '\0';
          goto LAB_ram_02e66f70;
        }
        iVar3 = iVar3 + 1;
      }
      if (iVar3 == 1) {
LAB_ram_02e66f70:
        if ((*pcVar7 != '/') || (pcVar7[1] != '\0')) {
          iVar3 = 1;
          goto LAB_ram_02e66f80;
        }
        iVar3 = 1;
      }
      else {
LAB_ram_02e66f80:
        if ((cVar9 != '\0') || ((cVar1 != '\0' && (cVar1 != '/')))) goto LAB_ram_02e66f98;
      }
LAB_ram_02e66f8e:
      if (iVar4 < iVar3) {
        iVar4 = iVar3;
        puVar6 = puVar5;
      }
    }
LAB_ram_02e66f98:
    puVar5 = puVar5 + 8;
  } while( true );
}
