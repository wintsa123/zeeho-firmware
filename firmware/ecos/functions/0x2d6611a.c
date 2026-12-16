// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2558，返回处理结果。
// 名称：FUN_ram_02d6611a
// 地址：0x2d6611a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6611a(undefined1 *param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  if ((*(int *)(*(int *)(unaff_gp + -0x2558) + 0xa8) != 3) ||
     (uVar1 = 1, 1 < *(byte *)(*(int *)(unaff_gp + -0x2558) + 0xb4) - 2)) {
    uVar1 = 0;
  }
  *param_1 = uVar1;
  return 0;
}
