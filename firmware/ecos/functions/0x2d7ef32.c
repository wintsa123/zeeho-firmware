// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd、0xffffffff、0x1e360，返回处理结果。
// 名称：FUN_ram_02d7ef32
// 地址：0x2d7ef32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ef32(int param_1,undefined1 param_2)

{
  int unaff_gp;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return 0xffffffff;
  }
  *(undefined1 *)(unaff_gp + -0x1e360) = param_2;
  *(undefined1 *)(param_1 + 0xb4) = param_2;
  if (*(char *)(param_1 + 200) != '\0') {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x1c) + 0x3d) = param_2;
  }
  *(byte *)(unaff_gp + -0x1e378) = *(byte *)(unaff_gp + -0x1e378) & 0x7f;
  return 0;
}
