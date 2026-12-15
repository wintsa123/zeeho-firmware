// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x25c8、0x2140，返回处理结果。
// 名称：FUN_ram_02d4cfba
// 地址：0x2d4cfba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d4cfba(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  if (*(char *)(**(int **)(unaff_gp + -0x25c8) + 0x2140) == '\0') {
    uVar1 = 0;
    if ((param_1 != 0) && (uVar1 = 1, (char)param_1 < '\0')) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
