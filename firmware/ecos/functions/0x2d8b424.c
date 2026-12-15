// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a38、0x1a24、0x2d2cf。
// 名称：FUN_ram_02d8b424
// 地址：0x2d8b424
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b424(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc) + 0x10);
  iVar1 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar2 + 0x2d2cf) * 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x400) = param_1;
    *(undefined4 *)(iVar1 + 0x404) = param_2;
  }
  *(undefined1 *)(iVar2 + 0x2d2c4) = 1;
  return;
}
