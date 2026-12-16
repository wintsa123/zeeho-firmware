// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0xfffffffd、0xfffffff8，返回处理结果。
// 名称：FUN_ram_02d61800
// 地址：0x2d61800
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61800(short *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) == 0) {
    return 0xfffffffd;
  }
  if (param_1 == (short *)0x0) {
    return 0xfffffff8;
  }
  *param_1 = *(byte *)(*(int *)(unaff_gp + -0x1e214) + 0x8008) + 1;
  return 0;
}
