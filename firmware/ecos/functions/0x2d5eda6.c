// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55a4e、FUN_ram_02d57c14，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5eda6
// 地址：0x2d5eda6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5eda6(void)

{
  int iVar1;
  int unaff_gp;
  undefined2 local_12;

  local_12 = 0;
  FUN_ram_02d55a4e(&local_12);
  iVar1 = FUN_ram_02d57c14(local_12);
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (iVar1 == -1) {
    *(undefined1 *)(*(int *)(unaff_gp + -0x25b4) + 0x2f) = 1;
    return 0xfffffff7;
  }
  return 0;
}
