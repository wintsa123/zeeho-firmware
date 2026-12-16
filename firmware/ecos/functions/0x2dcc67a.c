// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1e344、0x1e0c8，返回处理结果。
// 名称：FUN_ram_02dcc67a
// 地址：0x2dcc67a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc67a(int param_1,int param_2)

{
  int unaff_gp;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_2 + 0xd4) != 0xff) {
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined1 *)(unaff_gp + -0x1e344) = 0;
      *(int *)(unaff_gp + -0x1e0c8) = param_2;
      *(undefined1 *)(unaff_gp + -0x1e33e) = 1;
    }
    else {
      *(undefined1 *)(unaff_gp + -0x1e347) = 0;
      *(int *)(unaff_gp + -0x1e0a0) = param_2;
      *(undefined1 *)(unaff_gp + -0x1e345) = 1;
    }
    *(int *)(param_1 + 0x540) = param_2;
  }
  return 0;
}
