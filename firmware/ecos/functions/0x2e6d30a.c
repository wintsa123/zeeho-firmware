// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6d30a
// 地址：0x2e6d30a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6d30a(int param_1)

{
  int unaff_gp;

  if (param_1 == *(int *)(unaff_gp + -0x1e640)) {
    return 0;
  }
  FUN_ram_02e6869e(unaff_gp + -0x23ab4,param_1);
  *(int *)(unaff_gp + -0x1e640) = param_1;
  return 0;
}
