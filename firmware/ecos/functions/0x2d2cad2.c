// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c9a4、FUN_ram_02d2c94e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2cad2
// 地址：0x2d2cad2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2cad2(undefined4 param_1,int param_2)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x79cc) == param_2) {
    return;
  }
  if (param_2 == 1) {
    FUN_ram_02d2c9a4();
    *(undefined4 *)(unaff_gp + 0x79cc) = 1;
    return;
  }
  *(int *)(unaff_gp + 0x79cc) = param_2;
  FUN_ram_02d2c94e();
  return;
}
