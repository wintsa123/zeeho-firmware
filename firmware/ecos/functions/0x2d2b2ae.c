// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbd6c、FUN_ram_02e6869e、FUN_ram_02d2a0ac、FUN_ram_02ddbdf0、FUN_ram_02d2c966，使用字符串 "[V656 MEM] alloc Buf addr PA 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2b2ae
// 地址：0x2d2b2ae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b2ae(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7320) == 0) {
    uVar1 = FUN_ram_02ddbd6c(0xb);
    FUN_ram_02e6869e("[V656 MEM] alloc Buf addr PA 0x%x \n",uVar1 & 0x3fffffff);
    FUN_ram_02d2a0ac(1);
    uVar2 = FUN_ram_02ddbdf0(0xb);
    FUN_ram_02d2c966(uVar1 & 0x3fffffff,uVar2);
    FUN_ram_02d29a9e(0);
    FUN_ram_02d29ad2(0);
    FUN_ram_02d29b08(1);
    FUN_ram_02d29aaa();
    FUN_ram_02d2b27e();
    return;
  }
  FUN_ram_02e6869e("[V656 MEM] CMA buffer alloc re-entry ERROR\n");
  return;
}
