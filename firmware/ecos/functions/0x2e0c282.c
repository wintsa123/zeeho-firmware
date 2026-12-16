// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0c282
// 地址：0x2e0c282
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c282(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = *param_3;
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar1 = FUN_ram_02d1b476(0xa28);
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02d10b6c(iVar1,0,0xa28);
  }
  uVar5 = (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18 |
          (uint)*(byte *)(param_2 + 7) | (uint)*(byte *)(param_2 + 6) << 8;
  iVar1 = param_2 + uVar5;
  iVar6 = uVar5 + 0xc +
          ((uint)*(byte *)(iVar1 + 9) << 0x10 | (uint)*(byte *)(param_2 + uVar5 + 8) << 0x18 |
           (uint)*(byte *)(iVar1 + 0xb) | (uint)*(byte *)(iVar1 + 10) << 8);
  iVar1 = iVar6 + 0x10;
  iVar3 = param_2 + iVar1;
  iVar4 = *(int *)(param_1 + 0x8c);
  uVar7 = (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(param_2 + iVar1) << 0x18 |
          (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar3 + 2) << 8;
  uVar2 = iVar6 + 0x14;
  iVar3 = *(int *)(param_1 + 0x80);
  uVar8 = *(int *)(param_1 + 0x88) + uVar2;
  *(undefined1 *)(iVar3 + 0xa24) = *(undefined1 *)(param_2 + 3);
  iVar1 = *(int *)(param_1 + 0x80);
  *(uint *)(iVar3 + 0xa1c) = ((int)uVar2 >> 0x1f) + iVar4 + (uint)(uVar8 < uVar2);
  uVar5 = *(uint *)(iVar1 + 8);
  *(uint *)(iVar3 + 0xa18) = uVar8;
  *(uint *)(iVar3 + 0xa20) = uVar7;
  if ((uVar5 & 8) == 0) {
    *(uint *)(iVar1 + 8) = uVar5 | 8;
  }
  iVar1 = uVar2 + uVar7;
  if (iVar9 < iVar1) {
    *param_3 = iVar1;
  }
  return 0;
}
