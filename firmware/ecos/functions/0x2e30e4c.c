// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ed9a、0x1ee01、0x1ee03，返回处理结果。
// 名称：FUN_ram_02e30e4c
// 地址：0x2e30e4c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e30e4c(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  uVar4 = (uint)*(ushort *)(unaff_gp + -0x1ed9a);
  if (*(char *)(unaff_gp + -0x1ee01) == '\x01') {
    uVar1 = uVar4;
  }
  else {
    if ((*(byte *)(unaff_gp + -0x1ee03) & 0xf) == 0) {
      uVar1 = 0x3b6;
      uVar2 = (uint)*(ushort *)(unaff_gp + -0x1ed92) * 0x44c;
    }
    else {
      iVar3 = (uint)*(ushort *)(unaff_gp + -0x1ed90) + (uint)*(ushort *)(unaff_gp + -0x1ed8e);
      if (*(char *)(unaff_gp + -0x1edff) == '\0') {
        uVar2 = iVar3 * 10 + 3 >> 2;
      }
      else {
        uVar2 = (iVar3 * 10 + 5U) / 6;
      }
      uVar1 = 0x5f;
      uVar2 = (*(ushort *)(unaff_gp + -0x1ed92) + uVar2) * 100 + 0x5e;
    }
    uVar1 = uVar2 / uVar1 & 0xffff;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
  }
  if ((*(char *)(unaff_gp + -0x1ed7f) != '\0') &&
     ((int)(uVar1 - *(ushort *)(unaff_gp + -0x1ed92)) < 0x41)) {
    uVar1 = *(ushort *)(unaff_gp + -0x1ed92) + 0x41 & 0xffff;
  }
  return uVar1;
}
