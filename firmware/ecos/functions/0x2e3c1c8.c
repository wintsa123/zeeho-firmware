// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa3b、0x894、0x103，返回处理结果。
// 名称：FUN_ram_02e3c1c8
// 地址：0x2e3c1c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c1c8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = 0;
    if (*(byte *)(unaff_gp + 0xa3b) != param_2) {
      if (param_2 != 0) {
        *(undefined4 *)(unaff_gp + 0x894) = 0x103;
        *(undefined4 *)(unaff_gp + -0x1ed30) = 0xff;
        *(undefined1 *)(unaff_gp + 0x891) = 1;
      }
      *(char *)(unaff_gp + 0xa3b) = (char)param_2;
      *(undefined1 *)(unaff_gp + 0xa2f) = 1;
      return 0;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
