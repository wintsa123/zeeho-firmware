// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44ef4、FUN_ram_02d444ec、FUN_ram_02d3a812、FUN_ram_02d3a8c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d3a908
// 地址：0x2d3a908
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3a908(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                     undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;

  FUN_ram_02d44ef4(&local_38,&local_40,param_2,param_5);
  FUN_ram_02d44ef4(&local_34,&local_3c,param_3,param_5);
  uVar5 = local_3c * (uint)(local_40 <= local_3c) | local_40 * (uint)(local_3c < local_40);
  iVar6 = (uVar5 & 1) + uVar5;
  local_34 = local_34 >> (iVar6 - local_3c & 0x1fU);
  iVar2 = (int)local_38 >> (iVar6 - local_40 & 0x1fU);
  local_38 = iVar2 * (uint)(0 < iVar2) | (uint)(iVar2 < 1);
  uVar3 = FUN_ram_02d444ec(param_2,param_3,iVar6,param_5);
  uVar1 = local_38;
  iVar2 = FUN_ram_02d3a812(uVar3,local_38,0xd);
  uVar10 = iVar2 * (uint)(-0x4001 < iVar2) | (uint)(iVar2 < -0x4000) * -0x4000;
  uVar5 = uVar10 * ((int)uVar10 < 0x4000);
  uVar10 = (uint)(0x3fff < (int)uVar10) * 0x4000;
  uVar11 = uVar5 | uVar10;
  iVar7 = ((int)((uVar5 & 0xffff | uVar10) * uVar11) >> 0x10) + ((int)uVar11 >> 0x10) * uVar11;
  uVar5 = iVar7 * (uint)(-1 < iVar7) | -iVar7 * (uint)(iVar7 < 0);
  uVar10 = iVar6 >> 1;
  iVar2 = 0;
  if (0 < (int)uVar1) {
    iVar2 = FUN_ram_02d3a8c8(uVar1);
  }
  iVar4 = *param_4;
  iVar9 = (int)(short)((short)uVar5 * (ushort)(param_6 <= (int)uVar5) |
                      (short)param_6 * (ushort)((int)uVar5 < param_6));
  iVar6 = 0;
  if (0 < (int)uVar1) {
    iVar6 = FUN_ram_02d3a8c8(uVar1);
  }
  iVar4 = ((iVar2 << (uVar10 & 0x1f)) - iVar4 >> 0x10) * iVar9 +
          ((int)(((iVar6 << (uVar10 & 0x1f)) - iVar4 & 0xffffU) * iVar9) >> 0x10) + iVar4;
  *param_4 = iVar4;
  iVar6 = local_34 +
          (((int)((uVar3 & 0xffff) * uVar11) >> 0x10) + ((int)uVar3 >> 0x10) * uVar11) * -0x10 +
          (((int)((uVar1 & 0xffff) * iVar7) >> 0x10) + ((int)uVar1 >> 0x10) * iVar7) * 0x40;
  iVar2 = 0;
  if (0 < iVar6) {
    iVar2 = FUN_ram_02d3a8c8(iVar6);
  }
  iVar8 = param_4[1];
  iVar7 = 0;
  if (0 < iVar6) {
    iVar7 = FUN_ram_02d3a8c8(iVar6);
  }
  iVar8 = iVar8 + ((int)(((iVar7 << (uVar10 & 0x1f)) - iVar8 & 0xffffU) * iVar9) >> 0x10) +
                  ((iVar2 << (uVar10 & 0x1f)) - iVar8 >> 0x10) * iVar9;
  param_4[1] = iVar8;
  iVar2 = FUN_ram_02d3a812(iVar8,iVar4 * (uint)(0 < iVar4) | (uint)(iVar4 < 1),0xe);
  iVar2 = iVar2 * (uint)(-1 < iVar2);
  *param_1 = iVar2 * (uint)(iVar2 < 0x7fff) | (uint)(0x7ffe < iVar2) * 0x7fff;
  return uVar11;
}
