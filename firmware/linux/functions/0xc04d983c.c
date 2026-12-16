// 功能：将 inode 挂入 FAT inode 哈希表：按 i_pos 计算桶插入，目录 inode 还可挂入基于 i_start 的目录哈希。
// 名称：fat_attach
// 地址：0xc04d983c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_attach(ushort *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  if (*(int *)(param_1 + 0x12) != 1) {
    iVar4 = iVar3 + 0xbc;
    uVar1 = (uint)(param_3 * 0x61c88647) >> 0x18;
    *(int *)(param_1 + -0x14) = param_3;
    *(undefined4 *)(param_1 + -0x12) = param_4;
    iVar2 = *(int *)(iVar4 + uVar1 * 4);
    *(int *)(param_1 + -0x10) = iVar2;
    if (iVar2 != 0) {
      *(ushort **)(iVar2 + 4) = param_1 + -0x10;
    }
    *(ushort **)(iVar4 + uVar1 * 4) = param_1 + -0x10;
    *(uint *)(param_1 + -0xe) = iVar4 + uVar1 * 4;
  }
  if (((*param_1 & 0xf000) != 0x4000) || (*(char *)(iVar3 + 0x74) == '\0')) {
    return;
  }
  iVar3 = iVar3 + 0x4bc;
  uVar1 = (uint)(*(int *)(param_1 + -0x1a) * 0x61c88647) >> 0x18;
  iVar2 = *(int *)(iVar3 + uVar1 * 4);
  *(int *)(param_1 + -0xc) = iVar2;
  if (iVar2 != 0) {
    *(ushort **)(iVar2 + 4) = param_1 + -0xc;
  }
  *(ushort **)(iVar3 + uVar1 * 4) = param_1 + -0xc;
  *(uint *)(param_1 + -10) = iVar3 + uVar1 * 4;
  return;
}
