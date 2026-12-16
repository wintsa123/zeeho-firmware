// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2b20，返回处理结果。
// 名称：FUN_ram_02d246fc
// 地址：0x2d246fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d246fc(int param_1,undefined4 param_2)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(undefined4 *)(unaff_gp + -0x2b20) = param_2;
  }
  return *(undefined4 *)(unaff_gp + -0x2b20);
}
