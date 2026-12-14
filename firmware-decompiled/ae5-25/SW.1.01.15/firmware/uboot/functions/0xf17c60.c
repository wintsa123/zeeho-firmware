// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f16174、FUN_00f15b38、FUN_00f57fa0、FUN_00f17a4c，操作全局量 DAT_00f97619、DAT_00f97902，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f17c60
// 地址：0xf17c60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f17c60(uint param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (param_3 != 0) {
    iVar3 = 0;
    do {
      puVar1 = (uint *)FUN_00f16174(iVar3);
      if (puVar1 == (uint *)0x0) {
        return 0;
      }
    } while ((*puVar1 != (uint)(byte)(&DAT_00f97619)[(param_1 & 0xff) * 0x74]) &&
            (iVar3 = iVar3 + 1, iVar3 != 0x20));
    uVar6 = puVar1[0x254];
    FUN_00f15b38(1);
    iVar3 = (param_1 & 0xff) * 0x74;
    DAT_00f97902 = (&DAT_00f9761a)[iVar3];
    uVar5 = param_3;
    do {
      if (param_2 == 0) {
        iVar7 = 10;
      }
      else {
        iVar7 = 2;
      }
      if (uVar5 < 0x801) {
        uVar4 = uVar5 & 0xffff;
      }
      else {
        uVar4 = 0x800;
      }
      while( true ) {
        _DAT_00f97904 = *(int *)(iVar3 + 0xf97624) * uVar4;
        _DAT_00f97908 = param_4;
        FUN_00f57fa0(&DAT_00f97880,0,0xc);
        DAT_00f97880 = 0x28;
        DAT_00f97881 = DAT_00f97902 << 5;
        DAT_00f97882 = (undefined1)((uint)param_2 >> 0x18);
        DAT_00f97887 = (undefined1)(uVar4 >> 8);
        DAT_00f97903 = 0xc;
        DAT_00f97885 = (undefined1)param_2;
        DAT_00f97888 = (undefined1)uVar4;
        DAT_00f97883 = (char)((uint)param_2 >> 0x10);
        DAT_00f97884 = (char)((uint)param_2 >> 8);
        iVar2 = (**(code **)(uVar6 + 0x30))(&DAT_00f97880,uVar6);
        if (iVar2 == 0) break;
        if (iVar2 == -0x13) {
          return 0xffffffed;
        }
        FUN_00f17a4c(uVar6);
        bVar8 = iVar7 == 0;
        iVar7 = iVar7 + -1;
        if (bVar8) {
          param_3 = param_3 - uVar5;
          goto LAB_00f17dec;
        }
      }
      uVar5 = uVar5 - uVar4;
      param_2 = param_2 + uVar4;
      param_4 = param_4 + _DAT_00f97904;
    } while (uVar5 != 0);
LAB_00f17dec:
    *(uint *)(uVar6 + 4) = *(uint *)(uVar6 + 4) & 0xfffffffe;
    FUN_00f15b38(0);
  }
  return param_3;
}
