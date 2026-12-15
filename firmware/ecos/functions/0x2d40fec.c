// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34e10、FUN_ram_02d34dbe、FUN_ram_02d40eba，操作全局量 DAT_ram_02e8ac0c、LAB_ram_02d41104，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d40fec
// 地址：0x2d40fec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d40fec(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  ushort uVar1;
  short extraout_var;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((param_5 << 1 < (int)param_2) && (param_6 != 0)) {
    iVar8 = param_2 + param_5 * *(int *)(&DAT_ram_02e8ac0c + (param_6 + -1) * 4);
    FUN_ram_02d34e10(iVar8);
    uVar1 = FUN_ram_02d34e10(iVar8);
    iVar6 = (short)param_2 * 0x7fff;
    iVar2 = FUN_ram_02d34e10(iVar8);
    iVar8 = 0;
    iVar2 = (int)(short)((short)((int)((iVar2 >> 0x10) * (param_2 * 0x7fff & 0xffff)) >> 0xf) +
                        (short)((int)((iVar6 >> 0x10) * (uint)uVar1) >> 0xf) +
                        (short)((uint)iVar6 >> 0x10) * extraout_var * 2);
    iVar6 = iVar2 * iVar2 >> 0x10;
    iVar2 = FUN_ram_02d34dbe(iVar6);
    iVar6 = FUN_ram_02d34dbe(0x7fff - iVar6);
    if ((int)(param_4 << 3) <= (int)param_2) {
      iVar8 = 1;
      while ((int)(((int)param_4 >> 2) + (iVar8 + 1) * iVar8 * param_4) < (int)param_2) {
        iVar8 = iVar8 + 1;
      }
    }
    param_2 = param_2 / param_4;
    for (iVar7 = 0; iVar7 < (int)param_4; iVar7 = iVar7 + 1) {
      if (param_3 < 0) {
        if (iVar8 != 0) {
          FUN_ram_02d40eba(param_1,param_2,iVar8,iVar6,iVar2);
        }
        iVar3 = 1;
        iVar4 = iVar2;
        iVar5 = iVar6;
LAB_ram_02d41104:
        FUN_ram_02d40eba(param_1,param_2,iVar3,iVar4,iVar5);
      }
      else {
        FUN_ram_02d40eba(param_1,param_2,1,iVar2,(int)(short)-(short)iVar6);
        if (iVar8 != 0) {
          iVar3 = iVar8;
          iVar4 = iVar6;
          iVar5 = (int)(short)-(short)iVar2;
          goto LAB_ram_02d41104;
        }
      }
      param_1 = param_1 + param_2 * 2;
    }
  }
  return;
}
