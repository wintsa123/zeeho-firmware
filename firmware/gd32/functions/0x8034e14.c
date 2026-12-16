// 功能：处理 IMU 静态校准，跳过全零采样，按状态选择恢复历史偏移或计算并保存偏移。
// 名称：FUN_08034e14
// 地址：0x8034e14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08034e14(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;

  uVar1 = 1;
  if (DAT_20007892 != '\x01') {
    if (((*param_1 == 0) && (param_1[1] == 0)) && (param_1[2] == 0)) {
      uVar1 = 0;
    }
    else {
      psVar2 = param_2;
      if (DAT_200077cc == '\0') {
        uVar9 = FUN_08034c4c();
        psVar2 = (short *)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 1) {
          DAT_20007892 = 1;
          return 1;
        }
        if (DAT_200077cc == '\0') {
          return 0;
        }
      }
      if (_DAT_20007890 == 0) {
        uVar1 = 0;
        _DAT_200077d0 = 0;
        _DAT_200077d4 = 0;
        _DAT_200077d8 = 0;
        _DAT_20007858 = 0;
        _DAT_2000785c = 0;
        _DAT_20007860 = 0;
        _DAT_20007890 = 1;
      }
      else if (_DAT_20007890 < 0x19) {
        _DAT_20007858 = _DAT_20007858 + *param_2;
        _DAT_200077d0 = _DAT_200077d0 + *param_1;
        _DAT_2000785c = _DAT_2000785c + param_2[1];
        _DAT_200077d4 = _DAT_200077d4 + param_1[1];
        _DAT_20007860 = _DAT_20007860 + param_2[2];
        _DAT_200077d8 = ((int)param_1[2] - (uint)_DAT_200077e8) + _DAT_200077d8;
        _DAT_20007890 = _DAT_20007890 + 1;
        uVar1 = 0;
      }
      else if (_DAT_20007890 == 0x19) {
        piVar4 = (int *)&DAT_200077d0;
        puVar6 = (undefined4 *)&DAT_200078a8;
        piVar7 = (int *)&DAT_20007858;
        puVar8 = (undefined4 *)&DAT_2000789c;
        do {
          piVar5 = piVar4 + 1;
          iVar3 = *piVar4;
          uVar9 = FUN_08010a70(iVar3 / 0x18,psVar2,iVar3 * 0x2aaaaaab,iVar3 >> 0x1f,param_4);
          *puVar8 = (int)uVar9;
          uVar9 = FUN_08010a70(*piVar7 / 0x18,(int)((ulonglong)uVar9 >> 0x20),*piVar7 * 0x2aaaaaab);
          psVar2 = (short *)((ulonglong)uVar9 >> 0x20);
          *puVar6 = (int)uVar9;
          piVar4 = piVar5;
          puVar6 = puVar6 + 1;
          piVar7 = piVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (piVar5 != (int *)&DAT_200077dc);
        _DAT_20007890 = 0;
        FUN_08034d44();
        DAT_200077cc = '\0';
        uVar1 = 1;
        DAT_20007892 = '\x01';
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
