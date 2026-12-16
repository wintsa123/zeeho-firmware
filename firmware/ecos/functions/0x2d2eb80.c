// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d370f6、FUN_ram_02d31884，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d2eb80
// 地址：0x2d2eb80
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2eb80(int param_1)

{
  int iVar1;
  uint local_14;

  if (1 < param_1 - 1U) {
    return 0;
  }
  iVar1 = FUN_ram_02d370f6(&local_14);
  if (iVar1 == 0) {
    local_14 = local_14 + 3 & 0xfffffffc;
    iVar1 = FUN_ram_02d31884(param_1);
    return iVar1 + local_14 + 0x898;
  }
  return 0;
}
