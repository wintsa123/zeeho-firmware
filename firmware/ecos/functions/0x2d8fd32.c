// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8f8c2，操作全局量 DAT_ram_02e9c694，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8fd32
// 地址：0x2d8fd32
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fd32(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0x2d560) == 2) {
    puVar3 = &DAT_ram_02e9c694;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x2d5f0);
  }
  uVar2 = 0;
  do {
    FUN_ram_02d8f8c2(param_1,uVar2 & 0xff);
    puVar1 = (undefined1 *)((int)puVar3 + uVar2);
    uVar2 = uVar2 + 1;
    FUN_ram_02d8f8c2(param_1,*puVar1);
  } while (uVar2 != 0x80);
  return;
}
