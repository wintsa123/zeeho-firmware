// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d60228，使用字符串 "dTotalTitleNum = %d "，并访问全局量 DAT_ram_02e75848，根据条件分支处理。
// 名称：FUN_ram_02d1623c
// 地址：0x2d1623c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1623c(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e75848);
  local_14 = 0;
  iVar1 = FUN_ram_02d60228(&local_14);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("dTotalTitleNum = %d\n",local_14);
  }
  else {
    FUN_ram_02e6869e(&DAT_ram_02e75860);
  }
  return 0;
}
