// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8c8b2，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8fa4a
// 地址：0x2d8fa4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fa4a(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e184);
  for (puVar1 = (undefined1 *)((uint)*(byte *)(param_1 + 0x2d4c2) + iVar2 + 0x40);
      puVar1 < (undefined1 *)(iVar2 + 0x60); puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  FUN_ram_02d8c8b2(param_1,*(int *)(unaff_gp + -0x1e184) + 0x40);
  *(undefined1 *)(param_1 + 0x2d4c2) = 0;
  return;
}
