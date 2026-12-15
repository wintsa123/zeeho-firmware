// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60dca、FUN_ram_02d60eb4、FUN_ram_02d60d5e、FUN_ram_02d60cac、FUN_ram_02d60d20，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6142a
// 地址：0x2d6142a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6142a(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d60dca(0);
  if (iVar1 == 5) {
    FUN_ram_02d60eb4();
    FUN_ram_02d60d5e();
    FUN_ram_02d60cac();
    FUN_ram_02d60d20();
    iVar1 = 0;
  }
  return iVar1;
}
