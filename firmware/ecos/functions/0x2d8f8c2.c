// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8c8b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8f8c2
// 地址：0x2d8f8c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8f8c2(int param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e184);
  uVar1 = *(byte *)(param_1 + 0x2d4c2) + 1;
  *(undefined1 *)((uint)*(byte *)(param_1 + 0x2d4c2) + iVar2 + 0x40) = param_2;
  if (0x1f < uVar1) {
    FUN_ram_02d8c8b2(param_1,iVar2 + 0x40);
    uVar1 = 0;
  }
  *(char *)(param_1 + 0x2d4c2) = (char)uVar1;
  return;
}
