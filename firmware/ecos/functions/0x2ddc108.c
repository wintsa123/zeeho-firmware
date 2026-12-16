// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1f788、0x80000000、0x7fffffff，返回处理结果。
// 名称：FUN_ram_02ddc108
// 地址：0x2ddc108
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc108(int param_1)

{
  uint uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = *(uint *)(unaff_gp + 0x1f788) | 0x80000000;
  }
  else {
    uVar1 = *(uint *)(unaff_gp + 0x1f788) & 0x7fffffff;
  }
  *(uint *)(unaff_gp + 0x1f788) = uVar1;
  return 0;
}
