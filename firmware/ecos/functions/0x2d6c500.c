// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x254c。
// 名称：FUN_ram_02d6c500
// 地址：0x2d6c500
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6c500(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x80);
  uVar1 = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) + 0xc);
  for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    *(undefined4 *)(*(int *)(iVar3 + uVar2 * 0x14 + 0x10) + 0x1c) = 0;
  }
  return;
}
