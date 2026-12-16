// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bbe，操作全局量 LAB_ram_02e6e5bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6e580
// 地址：0x2e6e580
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 * FUN_ram_02e6e580(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  iVar1 = 0;
  do {
    if (-1 < *(int *)(unaff_gp + 26000 + iVar1 * 0x28)) {
      puVar2 = (undefined4 *)(iVar1 * 0x28 + unaff_gp + 26000);
      *puVar2 = 0x80000000;
      *(undefined2 *)(puVar2 + 1) = 0;
      goto LAB_ram_02e6e5bc;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  puVar2 = (undefined4 *)0x0;
LAB_ram_02e6e5bc:
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return puVar2;
}
