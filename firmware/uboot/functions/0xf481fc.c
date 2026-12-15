// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f48188，操作全局量 DAT_00f75eb4、LAB_00f48224，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f481fc
// 地址：0xf481fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f481fc(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 *local_38;
  int local_34;

  local_34 = -1;
  local_38 = (undefined4 *)0x0;
  puVar6 = DAT_00f75eb4;
LAB_00f48224:
  if ((undefined4 **)puVar6 == &DAT_00f75eb4) {
    return local_38;
  }
  pcVar7 = (char *)puVar6[-0x27];
  iVar5 = 0;
  pcVar10 = param_1;
  do {
    if ((*pcVar7 == '\0') || (*pcVar10 == '\0')) break;
    do {
      pcVar8 = pcVar7;
      uVar12 = FUN_00f48188(*pcVar8,iVar5);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      pcVar7 = pcVar8 + 1;
    } while ((int)uVar12 != 0);
    do {
      pcVar9 = pcVar10;
      uVar12 = FUN_00f48188(*pcVar9);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      pcVar10 = pcVar9 + 1;
    } while ((int)uVar12 != 0);
    iVar3 = -iVar4;
    iVar5 = iVar4;
    while( true ) {
      cVar1 = pcVar8[iVar5 + iVar3];
      pcVar10 = pcVar9 + (iVar5 - iVar4);
      pcVar7 = pcVar8 + (iVar5 - iVar4);
      if (((cVar1 == '\0') || (iVar4 = FUN_00f48188(cVar1), iVar4 != 0)) ||
         (cVar2 = pcVar9[iVar5 + iVar3], cVar2 == '\0')) break;
      uVar12 = FUN_00f48188(cVar2);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) break;
      if (cVar1 != cVar2) {
        bVar11 = false;
        goto LAB_00f4831c;
      }
      iVar5 = iVar5 + 1;
    }
  } while( true );
  bVar11 = true;
LAB_00f4831c:
  do {
    pcVar8 = pcVar10;
    uVar12 = FUN_00f48188(*pcVar8,iVar5);
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    pcVar10 = pcVar8 + 1;
  } while ((int)uVar12 != 0);
  pcVar7 = pcVar7 + -1;
  do {
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
    uVar12 = FUN_00f48188(cVar1);
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  } while ((int)uVar12 != 0);
  if (cVar1 != '\0') {
    bVar11 = false;
  }
  if (iVar5 <= local_34) {
    bVar11 = false;
  }
  if (bVar11) {
    local_38 = puVar6 + -0x27;
    *param_2 = pcVar8;
    local_34 = iVar5;
  }
  puVar6 = (undefined4 *)*puVar6;
  goto LAB_00f48224;
}
