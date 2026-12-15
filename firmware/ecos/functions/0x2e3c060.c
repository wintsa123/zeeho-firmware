// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa2c、0x1defc、0x601，返回处理结果。
// 名称：FUN_ram_02e3c060
// 地址：0x2e3c060
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c060(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = unaff_gp + 0xa2c + param_1 * 0x18;
  if ((*(int *)(unaff_gp + -0x1defc) != 0x601) &&
     (iVar2 = *(int *)(unaff_gp + 0xe94), (*(uint *)(iVar2 + 0x40) & 1) == 0)) {
    if (*(char *)(iVar1 + 3) == '\0') {
      return 8;
    }
    if (((*(char *)(iVar1 + 7) != '\0') && (*(char *)(iVar1 + 1) == '\x02')) &&
       (*(char *)(iVar1 + 6) == '\0')) {
      if (*(int *)(iVar2 + 8) != 0) {
        *(undefined4 *)(iVar2 + 0x70) = 0x80800021;
      }
      *(undefined1 *)(unaff_gp + 0xa2c + param_1 * 0x18 + 6) = 1;
    }
  }
  return 0;
}
