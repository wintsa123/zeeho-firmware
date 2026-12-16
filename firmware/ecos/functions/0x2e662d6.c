// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e66522、FUN_ram_02e46ab6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e662d6
// 地址：0x2e662d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e662d6(int param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int unaff_gp;

  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(ushort **)(param_1 + 0x34);
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      FUN_ram_02e6869e(unaff_gp + -0x241a0,unaff_gp + -0x240f4);
      return 0;
    }
    if (*puVar2 == param_2) break;
    puVar2 = *(ushort **)(puVar2 + 8);
  }
  iVar3 = *(int *)(puVar2 + 4);
  if ((byte)puVar2[1] < 5) {
    if (((byte)puVar2[1] == 3) && (iVar3 != 0)) {
      FUN_ram_02e66522(*(undefined4 *)(iVar3 + 0x44));
    }
  }
  else if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
      FUN_ram_02e46ab6();
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  if ((*(int *)(puVar2 + 4) != 0) && (*(int *)(param_1 + 4) != 0)) {
    FUN_ram_02e46ab6();
  }
  iVar3 = *(int *)(puVar2 + 6);
  puVar2[4] = 0;
  puVar2[5] = 0;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(puVar2 + 8);
  }
  iVar1 = *(int *)(puVar2 + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = iVar3;
  }
  if (*(ushort **)(param_1 + 0x34) == puVar2) {
    *(int *)(param_1 + 0x34) = iVar1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_ram_02e46ab6(*(int *)(param_1 + 4),puVar2);
  }
  return 1;
}
