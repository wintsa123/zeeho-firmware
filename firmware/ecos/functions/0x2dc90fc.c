// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc906c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc90fc
// 地址：0x2dc90fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc90fc(byte *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int unaff_gp;

  FUN_ram_02dc906c();
  uVar5 = (ushort)(param_1[1] >> 4) + (*param_1 & 0x3f) * 0x10;
  uVar3 = (ushort)param_1[2] + (param_1[1] & 3) * 0x100;
  uVar4 = (ushort)(param_1[4] >> 4) + (param_1[3] & 0x3f) * 0x10;
  uVar1 = (ushort)param_1[5] + (param_1[4] & 3) * 0x100;
  uVar6 = uVar5;
  if (uVar3 < uVar5) {
    uVar6 = uVar3;
    uVar3 = uVar5;
  }
  uVar5 = uVar4;
  if (uVar1 < uVar4) {
    uVar5 = uVar1;
    uVar1 = uVar4;
  }
  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  *(ushort *)(iVar2 + 0x50) = uVar6;
  *(ushort *)(iVar2 + 0x54) = uVar3;
  *(ushort *)(iVar2 + 0x58) = uVar5;
  *(ushort *)(iVar2 + 0x5c) = uVar1;
  return;
}
