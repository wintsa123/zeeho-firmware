// 功能：减少 inode 字节计数（无锁版）：按 512B 块扣除 i_blocks，i_bytes 不足时向块借位，更新 64 位统计
// 名称：__inode_sub_bytes
// 地址：0xc04955b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inode_sub_bytes(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = *(ushort *)(param_1 + 0x50);
  uVar4 = param_3 >> 9 | param_4 << 0x17;
  iVar3 = *(uint *)(param_1 + 0x58) - uVar4;
  iVar2 = (*(int *)(param_1 + 0x5c) - (param_4 >> 9)) - (uint)(*(uint *)(param_1 + 0x58) < uVar4);
  *(int *)(param_1 + 0x58) = iVar3;
  *(int *)(param_1 + 0x5c) = iVar2;
  if ((uint)uVar1 < (param_3 & 0x1ff)) {
    uVar1 = uVar1 + 0x200;
    *(int *)(param_1 + 0x58) = iVar3 + -1;
    *(uint *)(param_1 + 0x5c) = iVar2 + -1 + (uint)(iVar3 != 0);
  }
  *(ushort *)(param_1 + 0x50) = uVar1 - (short)(param_3 & 0x1ff);
  return;
}
