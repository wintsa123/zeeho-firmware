// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26、FUN_ram_02e68a86，操作全局量 LAB_ram_02d1bd66，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1bd14
// 地址：0x2d1bd14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bd14(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;

  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  piVar6 = (int *)*param_1;
  if ((piVar6 == (int *)0x0) || (*piVar6 != 0x494e5452)) {
    return 3;
  }
  uVar1 = FUN_ram_02d1bb36();
  uVar3 = (uint)*(byte *)(piVar6 + 9);
  uVar5 = 0;
  piVar2 = piVar6 + 0xb;
  do {
    if (uVar3 <= uVar5) {
LAB_ram_02d1bd66:
      if (uVar5 == uVar3) {
        FUN_ram_02d1bb26(uVar1);
        return 4;
      }
      *(char *)(piVar6 + 9) = (char)(uVar3 - 1);
      if ((uVar3 - 1 & 0xff) == 0) {
        FUN_ram_02e68a86(piVar6[10]);
      }
      FUN_ram_02d1bb26(uVar1);
      return 0;
    }
    puVar4 = (undefined4 *)*piVar2;
    piVar2 = piVar2 + 1;
    if (puVar4 == param_1) {
      piVar6[uVar5 + 0xb] = piVar6[uVar3 + 10];
      piVar6[uVar3 + 10] = 0;
      goto LAB_ram_02d1bd66;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
