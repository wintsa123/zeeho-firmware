// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e37f8c
// 地址：0x2e37f8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e37f8c(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = *param_1;
  if (uVar3 < 3) {
    iVar1 = unaff_gp + uVar3 * 0xc;
    param_1[2] = (uint)*(byte *)(iVar1 + 0x20412);
    param_1[3] = (uint)*(byte *)(iVar1 + 0x20411);
    FUN_ram_02e3813e(uVar3);
    iVar1 = *(int *)(unaff_gp + 0x800) + *param_1 * 0x80;
    param_1[1] = *(uint *)(iVar1 + 0x40) >> 1 & 1;
    *(ushort *)((int)param_1 + 0x12) = (ushort)*(undefined4 *)(iVar1 + 0x44) & 0xff;
    *(ushort *)(param_1 + 4) = (ushort)((uint)*(undefined4 *)(iVar1 + 0x44) >> 8) & 0xff;
    *(ushort *)((int)param_1 + 0x16) = (ushort)*(undefined4 *)(iVar1 + 0x48) & 0xff;
    *(ushort *)(param_1 + 5) = (ushort)((uint)*(undefined4 *)(iVar1 + 0x48) >> 8) & 0xff;
    *(ushort *)((int)param_1 + 0x1a) = (ushort)*(undefined4 *)(iVar1 + 0x4c) & 0xff;
    *(ushort *)(param_1 + 6) = (ushort)((uint)*(undefined4 *)(iVar1 + 0x4c) >> 8) & 0xff;
    *(ushort *)(param_1 + 7) = (ushort)*(undefined4 *)(iVar1 + 0x50) & 0x7ff;
    *(ushort *)((int)param_1 + 0x1e) = (ushort)*(undefined4 *)(iVar1 + 0x54) & 0x7ff;
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
    *(ushort *)(param_1 + 8) = (ushort)*(undefined4 *)(iVar1 + 0x58) & 0x7ff;
    *(ushort *)((int)param_1 + 0x22) = (ushort)uVar2 & 0x7ff;
    FUN_ram_02e38198();
    return;
  }
  return;
}
