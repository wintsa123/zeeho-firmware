// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e0f4、0x4ca8、0x1e354，返回处理结果。
// 名称：FUN_ram_02da15a4
// 地址：0x2da15a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da15a4(ushort *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int unaff_gp;

  iVar6 = *(int *)(*(int *)(unaff_gp + -0x1e0f4) + 0x4ca8);
  pbVar3 = (byte *)(iVar6 + (uint)*(byte *)(unaff_gp + -0x1e354) * 0x12 + 0x2e + param_2 * 0x12);
  if ((*(int *)(unaff_gp + -0x1e0f4) != 0) || (param_2 <= *(byte *)(iVar6 + 0x11))) {
    uVar5 = (ushort)(pbVar3[1] >> 4) + (*pbVar3 & 0x3f) * 0x10;
    uVar4 = (ushort)pbVar3[2] + (pbVar3[1] & 3) * 0x100;
    if (*(char *)(unaff_gp + -0x1e31a) == '\x01') {
      uVar7 = 0x240;
    }
    else {
      uVar7 = 0x1e0;
    }
    if (uVar5 <= uVar4) {
      uVar2 = (ushort)(pbVar3[4] >> 4) + (pbVar3[3] & 0x3f) * 0x10;
      uVar1 = (ushort)pbVar3[5] + (pbVar3[4] & 3) * 0x100;
      if ((((uVar2 <= uVar1) && (uVar5 < 0x2d1)) && (uVar4 < 0x2d1)) &&
         ((uVar2 <= uVar7 && (uVar1 <= uVar7)))) {
        *param_1 = uVar5;
        param_1[1] = uVar2;
        param_1[2] = uVar4;
        param_1[3] = uVar1;
        param_1[4] = (short)param_2 + (ushort)*(byte *)(iVar6 + 0x10);
        return 1;
      }
    }
  }
  return 0;
}
