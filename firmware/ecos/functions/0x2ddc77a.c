// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a3fe，使用字符串 "HW_HUFF_JR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddc77a
// 地址：0x2ddc77a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc77a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2ec) == 0) {
    FUN_ram_02d1a3fe("HW_HUFF_JR",unaff_gp + 0x2ec);
    return *(undefined4 *)(unaff_gp + 0x2ec);
  }
  return *(undefined4 *)(unaff_gp + 0x2ec);
}
