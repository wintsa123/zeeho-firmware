// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2c9e，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd2da6
// 地址：0x2dd2da6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2da6(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;

  FUN_ram_02dd2c9e(param_1,0x2a0000df);
  puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x2d400) + 0xa8108);
  puVar4 = puVar2 + 0x40;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_ram_02dd2c9e(param_1,uVar1);
  } while (puVar2 != puVar4);
  puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x2d400) + 0xa810c);
  puVar4 = puVar2 + 0x40;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_ram_02dd2c9e(param_1,uVar1);
  } while (puVar2 != puVar4);
  iVar3 = 0;
  do {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x2d400) + (iVar3 + 0x2a03c) * 4);
    puVar4 = puVar2 + 0x10;
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      FUN_ram_02dd2c9e(param_1,uVar1);
    } while (puVar2 != puVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return;
}
