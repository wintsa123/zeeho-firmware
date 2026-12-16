// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e214、0x8018、0xffffffff。
// 名称：FUN_ram_02d60cac
// 地址：0x2d60cac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60cac(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  *(undefined4 *)(iVar1 + 0x8018) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x801c) = 0xffffffff;
  if (0x3ffffffe < param_1) {
    return;
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x8007);
  uVar2 = 0;
  iVar3 = iVar1 + uVar4 * 0x10;
  for (; (int)uVar4 < (int)(uint)*(byte *)(iVar1 + 0x800); uVar4 = uVar4 + 1) {
    uVar2 = (uint)*(byte *)(iVar3 + 0x825) << 0x10 | (uint)*(byte *)(iVar3 + 0x826) << 8 |
            (uint)*(byte *)(iVar3 + 0x827) | (uint)*(byte *)(iVar3 + 0x824) << 0x18;
    if (param_1 < uVar2) break;
    *(uint *)(iVar1 + 0x801c) = uVar2;
    iVar3 = iVar3 + 0x10;
  }
  if (uVar4 == *(byte *)(iVar1 + 0x800)) {
    *(undefined4 *)(iVar1 + 0x8018) = 0xffffffff;
    return;
  }
  *(uint *)(iVar1 + 0x8018) = uVar2;
  return;
}
