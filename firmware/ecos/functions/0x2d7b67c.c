// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7b67c
// 地址：0x2d7b67c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b67c(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  if (*(int *)(iVar1 + 0x1fc) != param_1) {
    *(int *)(iVar1 + 0x1fc) = param_1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
  return 0;
}
