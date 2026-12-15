// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b0e8、FUN_ram_02e6869e、FUN_ram_02d7b150，使用字符串 "[CDG]No mem for record data! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7b268
// 地址：0x2d7b268
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b268(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_ram_02d7b0e8();
  if (uVar1 < param_2) {
    FUN_ram_02e6869e("[CDG]No mem for record data!\n");
    return 0xffffffff;
  }
  FUN_ram_02d7b150(param_1);
  return 0;
}
