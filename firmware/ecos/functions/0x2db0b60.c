// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d7e35e、FUN_ram_02da3130、FUN_ram_02d7f38e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db0b60
// 地址：0x2db0b60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db0b60(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_28;
  undefined1 auStack_24 [4];

  iVar8 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(iVar8 + 0x2d360);
  if (*(int *)(param_1 + 4) < *(int *)(param_1 + 8)) {
    FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x1c),&local_28,auStack_24);
    if (1 < local_28 - 2U) {
      if (*(int *)(iVar8 + 0x2d350) == 0) {
        uVar1 = FUN_ram_02d7e35e(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(iVar8 + 0x2d350) = uVar1;
      }
      uVar3 = *(uint *)(iVar8 + 0x2d350);
      if (uVar3 != 0) {
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x310) == 0) {
          uVar4 = *(uint *)(iVar7 + 0x20);
          if (uVar4 - 0x820 < uVar3) {
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
            return 0;
          }
          uVar2 = *(uint *)(iVar7 + 0x28);
          uVar5 = *(uint *)(iVar7 + 0x24);
          *(undefined4 *)(iVar7 + 4) = 0;
          *(uint *)(iVar7 + 8) = uVar3;
          uVar6 = 0;
          if (uVar2 == uVar5) {
            if (uVar2 != *(uint *)(iVar7 + 0x1c)) {
              uVar6 = uVar2 - *(uint *)(iVar7 + 0x1c);
              uVar4 = uVar4 - uVar6;
            }
          }
          else if (uVar5 < uVar2) {
            uVar4 = uVar2 - uVar5;
          }
          else {
            uVar4 = (uVar4 + *(int *)(iVar7 + 0x1c)) - uVar5;
            uVar6 = uVar2 - *(int *)(iVar7 + 0x1c);
          }
          if (uVar4 < uVar3 + 0x820) {
            if (uVar6 < uVar3 + 0x820) {
              FUN_ram_02da3130(1,1,param_1);
              return 1;
            }
            *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar7 + 0x1c);
          }
          uVar4 = *(uint *)(iVar7 + 0x24);
          *(uint *)(iVar7 + 0x10) = uVar3;
          *(uint *)(iVar7 + 0xc) = uVar4;
          *(ushort *)(iVar8 + 0x3e) = (ushort)uVar4 & 0x3ff;
          *(short *)(iVar8 + 0x3c) = (short)(uVar4 >> 10);
          *(code **)(iVar8 + 8) = FUN_ram_02db0ab2;
        }
        else {
          *(code **)(iVar8 + 8) = FUN_ram_02db0ab2;
          *(undefined4 *)(iVar7 + 4) = 0;
          *(uint *)(iVar7 + 8) = uVar3;
          *(undefined1 *)(iVar7 + 0x18) = 1;
        }
        return 1;
      }
    }
  }
  else {
    FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x7001);
  }
  return 0;
}
