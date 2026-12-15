// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x254c。
// 名称：FUN_ram_02d6c3de
// 地址：0x2d6c3de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6c3de(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + -0x254c);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x3c) + 4);
  uVar3 = (uint)(byte)(**(char **)(iVar4 + 0x80) - 1);
  if ((*(char *)(iVar4 + 0x49) == '\x01') &&
     (iVar5 = iVar1 + uVar3 * 0x4c, *(char *)(iVar5 + 2) == '\x02')) {
    uVar2 = *(uint *)(iVar5 + 8);
    *(byte *)(param_1 + 1) = (byte)(uVar2 >> 0x10) & 7;
    uVar3 = *(uint *)(iVar5 + 8);
    *param_1 = uVar2 >> 0x15 & 7;
    param_1[2] = uVar3 >> 0xe & 3;
    param_1[3] = uVar3 >> 0xc & 3;
    param_1[4] = uVar3 >> 8 & 0xf;
    uVar3 = uVar3 & 0xff;
    param_1[5] = (uint)*(byte *)(iVar4 + 0x49);
  }
  else {
    iVar1 = iVar1 + uVar3 * 0x4c;
    *param_1 = *(uint *)(iVar1 + 4) >> 0x15 & 7;
    *(byte *)(param_1 + 1) = (byte)*(undefined2 *)(iVar1 + 6) & 7;
    param_1[2] = *(uint *)(iVar1 + 4) >> 0xe & 3;
    param_1[3] = *(uint *)(iVar1 + 4) >> 0xc & 3;
    param_1[4] = *(uint *)(iVar1 + 4) >> 8 & 0xf;
    *(undefined1 *)(iVar4 + 0x49) = 0;
    param_1[5] = 0;
    uVar3 = (uint)*(byte *)(iVar1 + 4);
  }
  param_1[6] = uVar3;
  return;
}
