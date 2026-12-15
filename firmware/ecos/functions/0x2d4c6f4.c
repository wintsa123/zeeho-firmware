// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7515a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d4c6f4
// 地址：0x2d4c6f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c6f4(undefined4 *param_1)

{
  int unaff_gp;
  int local_14;

  local_14 = -1;
  if (*(int *)(unaff_gp + -0x25e8) == 0) {
    return 0xfffffffe;
  }
  FUN_ram_02d7515a(*(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x28),0x2009,&local_14,1);
  if (local_14 == 0) {
    *param_1 = 1;
    return 0;
  }
  *param_1 = 0;
  return 0;
}
