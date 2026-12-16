// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1bc92
// 地址：0x2d1bc92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bc92(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;

  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  piVar6 = (int *)*param_1;
  if ((piVar6 == (int *)0x0) || (*piVar6 != 0x494e5452)) {
    return 3;
  }
  uVar2 = FUN_ram_02d1bb36();
  if ((uint)*(byte *)((int)piVar6 + 0x25) == (uint)*(byte *)(piVar6 + 9)) {
    FUN_ram_02d1bb26();
    return 1;
  }
  piVar4 = piVar6 + 0xb;
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(piVar6 + 9) <= uVar3) {
      *(undefined1 *)((int)param_1 + 0x15) = 0;
      *(undefined1 *)((int)param_1 + 0x16) = 0;
      bVar1 = *(byte *)(piVar6 + 9);
      piVar6[bVar1 + 0xb] = (int)param_1;
      *(byte *)(piVar6 + 9) = bVar1 + 1;
      FUN_ram_02d1bb26(uVar2);
      return 0;
    }
    puVar5 = (undefined4 *)*piVar4;
    piVar4 = piVar4 + 1;
    if (puVar5 == param_1) break;
    uVar3 = uVar3 + 1;
  }
  FUN_ram_02d1bb26(uVar2);
  return 4;
}
