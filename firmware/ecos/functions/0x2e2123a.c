// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e662d6、FUN_ram_02e20486、FUN_ram_02e46ab6、FUN_ram_02d1a5dc，使用字符串 "Error! %s failed due to NULL ts-demux instanc…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e2123a
// 地址：0x2e2123a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2123a(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (piVar2[2] == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL ts-demux instance!!!\n","PSM_DestroyInstance");
    return 0;
  }
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL hWorkMp!!!\n","PSM_DestroyInstance");
    return 0;
  }
  FUN_ram_02e662d6(piVar2[2],0);
  FUN_ram_02e20486(piVar2,piVar2 + 3);
  iVar3 = piVar2[9];
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 8) != 0) && (*piVar2 != 0)) {
      FUN_ram_02e46ab6();
    }
    *(undefined4 *)(iVar3 + 8) = 0;
    if (*piVar2 != 0) {
      FUN_ram_02e46ab6(*piVar2,iVar3);
    }
  }
  piVar2[9] = 0;
  iVar3 = piVar2[10];
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if ((*(int *)(iVar3 + 8) != 0) && (*piVar2 != 0)) {
      FUN_ram_02e46ab6();
    }
    iVar1 = *piVar2;
    *(undefined4 *)(iVar3 + 8) = 0;
    if (iVar1 != 0) {
      FUN_ram_02e46ab6(iVar1,iVar3);
    }
    iVar3 = iVar4;
  }
  piVar2[10] = 0;
  if (piVar2[8] != 0) {
    FUN_ram_02e6869e("Warning!!! Some PMT monitores haven\'t been removed!!!\n");
    for (iVar3 = piVar2[8]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      FUN_ram_02e20486(piVar2,iVar3);
    }
  }
  if (piVar2[0xe] != 0) {
    FUN_ram_02d1a5dc();
    piVar2[0xe] = 0;
  }
  FUN_ram_02e46ab6(iVar5,piVar2);
  *param_1 = 0;
  return 1;
}
