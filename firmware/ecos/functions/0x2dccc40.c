// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcca1e、FUN_ram_02e6869e、FUN_ram_02dcc738，使用字符串 "@:(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dccc40
// 地址：0x2dccc40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dccc40(void)

{
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(*(int *)(unaff_gp + -0x1a20) + 0x464) == 2) {
    local_14 = FUN_ram_02dcca1e();
    if (*(int *)(unaff_gp + -0x1defc) == 0x2078) {
      FUN_ram_02e6869e("@:(%d)\n",local_14);
    }
  }
  else {
    local_14 = FUN_ram_02dcc738();
  }
  return local_14;
}
