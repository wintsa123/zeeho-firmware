// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d74008、FUN_ram_02d1adb8、FUN_ram_02d1ac68、FUN_ram_02d1aa6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc7414
// 地址：0x2dc7414
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7414(int param_1)

{
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0xa98) == 0) {
    return;
  }
  *(undefined2 *)(unaff_gp + -0xa68) = 0;
  FUN_ram_02d74008(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb4));
  local_14 = 4;
  if (param_1 != 0) {
    local_14 = 0x800;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8) != 0) {
    FUN_ram_02d1adb8();
  }
  FUN_ram_02d1ac68(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac));
  FUN_ram_02d1aa6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_14,4);
  return;
}
