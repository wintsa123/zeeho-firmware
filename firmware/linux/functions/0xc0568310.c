// 功能：将输入字节与零填充混入随机池：按输入/输出池大小，用 twist 表与循环移位做 endian 相关混合运算。
// 名称：_mix_pool_bytes
// 地址：0xc0568310
// 组件：Linux
// 反编译器：Ghidra 12.2

void _mix_pool_bytes(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  iVar1 = *param_1;
  uVar8 = (uint)*(ushort *)((int)param_1 + 0x26);
  uVar6 = (uint)*(ushort *)(param_1 + 9);
  iVar9 = *(int *)(iVar1 + 0x18);
  iVar7 = *(int *)(iVar1 + 0x14);
  iVar10 = *(int *)(iVar1 + 0x1c);
  iVar12 = *(int *)(iVar1 + 0x20);
  iVar2 = *(int *)(iVar1 + 0x24);
  if (param_3 == 0) {
    *(ushort *)((int)param_1 + 0x26) = *(ushort *)((int)param_1 + 0x26);
    *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9);
    return;
  }
  uVar11 = *(int *)(iVar1 + 4) - 1;
  pbVar3 = param_2;
  do {
    uVar6 = uVar6 - 1 & uVar11;
    pbVar4 = pbVar3 + 1;
    iVar1 = param_1[1];
    uVar13 = 0x20 - (uVar8 & 0x1f) & 0x1f;
    uVar13 = *(uint *)(iVar1 + (iVar7 + uVar6 & uVar11) * 4) ^
             *(uint *)(iVar1 + (iVar9 + uVar6 & uVar11) * 4) ^ *(uint *)(iVar1 + uVar6 * 4) ^
             *(uint *)(iVar1 + (iVar10 + uVar6 & uVar11) * 4) ^
             *(uint *)(iVar1 + (iVar12 + uVar6 & uVar11) * 4) ^
             *(uint *)(iVar1 + (iVar2 + uVar6 & uVar11) * 4) ^
             ((uint)(*pbVar3 >> uVar13) | (uint)*pbVar3 << 0x20 - uVar13);
    if (uVar6 == 0) {
      iVar5 = 0xe;
    }
    else {
      iVar5 = 7;
    }
    uVar8 = uVar8 + iVar5 & 0x1f;
    *(uint *)(iVar1 + uVar6 * 4) = *(uint *)(&DAT_c06edc38 + (uVar13 & 7) * 4) ^ uVar13 >> 3;
    pbVar3 = pbVar4;
  } while (pbVar4 != param_2 + param_3);
  *(short *)((int)param_1 + 0x26) = (short)uVar8;
  *(short *)(param_1 + 9) = (short)uVar6;
  return;
}
