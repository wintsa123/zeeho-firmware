// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb6e，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e620d2
// 地址：0x2e620d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e620d2(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x2d58);
  iVar2 = *(int *)(unaff_gp + 0x2d5c);
  puVar3 = (undefined4 *)(iVar1 + 0x30);
  *puVar3 = 0xab00;
  *puVar3 = 0x3877;
  *(int *)(iVar1 + 0x34) = iVar2 * 0x15f9;
  *puVar3 = 0x4a4b;
  *puVar3 = 0xab01;
  *(undefined4 *)(unaff_gp + 0x2d64) = 1;
  FUN_ram_02d1bb6e(0x92);
  return 0;
}
