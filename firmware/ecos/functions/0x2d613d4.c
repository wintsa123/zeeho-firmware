// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0xfffffffd、0x8006，返回处理结果。
// 名称：FUN_ram_02d613d4
// 地址：0x2d613d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d613d4(int *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  uVar2 = *(byte *)(iVar1 + 0x8006) + 1;
  if (uVar2 < *(byte *)(iVar1 + 0x800)) {
    iVar1 = iVar1 + 0x800 + uVar2 * 0x10;
    *param_1 = ((uint)*(byte *)(iVar1 + 0x25) << 0x10 | (uint)*(byte *)(iVar1 + 0x26) << 8 |
                (uint)*(byte *)(iVar1 + 0x27) | (uint)*(byte *)(iVar1 + 0x24) << 0x18) - 0x32;
    return 0;
  }
  return 0xfffffffc;
}
