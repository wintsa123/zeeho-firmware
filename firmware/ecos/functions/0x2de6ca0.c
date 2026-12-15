// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02d10ba6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de6ca0
// 地址：0x2de6ca0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de6ca0(int param_1,uint param_2,uint param_3,int param_4,uint param_5,
                     undefined4 param_6,uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  FUN_ram_02d10b6c(param_4,0,param_5);
  uVar1 = *(uint *)(param_1 + 0x434);
  param_7 = param_7 & 0xfffffffc;
  if (param_7 < param_5 + param_3 * uVar1 + param_2) {
    return 0;
  }
  uVar5 = param_7 % uVar1;
  if (param_3 < param_7 / uVar1) {
    uVar5 = uVar1;
  }
  uVar4 = param_2 % uVar5;
  iVar7 = 0;
  param_3 = param_2 / uVar5 + param_3;
  uVar5 = 0;
  while( true ) {
    if (param_5 <= uVar5) {
      return uVar5;
    }
    uVar8 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if ((int)uVar8 != 0) {
      return 0xffffffff;
    }
    if (*(uint *)(param_1 + 0x438) != param_3) {
      uVar3 = *(uint *)(param_1 + 0x434);
      if (*(uint *)(param_1 + 0x438) + 1 == param_3) {
        uVar2 = *(undefined4 *)(param_1 + 0x430);
      }
      else {
        iVar7 = FUN_ram_02dc98a0(param_6,(int)((ulonglong)uVar8 >> 0x20),
                                 (int)((ulonglong)param_3 * (ulonglong)uVar3),
                                 (int)((ulonglong)param_3 * (ulonglong)uVar3 >> 0x20) +
                                 ((int)param_3 >> 0x1f) * uVar3,0);
        uVar3 = *(uint *)(param_1 + 0x434);
        uVar2 = *(undefined4 *)(param_1 + 0x430);
      }
      FUN_ram_02d10b6c(uVar2,0,uVar3);
      uVar2 = FUN_ram_02dc98ec(param_6,*(undefined4 *)(param_1 + 0x430),
                               *(undefined4 *)(param_1 + 0x434));
      *(uint *)(param_1 + 0x438) = param_3;
      *(undefined4 *)(param_1 + 0x43c) = uVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x43c);
    if ((int)uVar3 < 1) {
      return 0xffffffff;
    }
    if (iVar7 < 0) {
      return 0xffffffff;
    }
    uVar6 = param_7 % uVar1;
    if (*(uint *)(param_1 + 0x438) != param_7 / uVar1) {
      uVar6 = *(uint *)(param_1 + 0x434);
    }
    if ((uVar3 != uVar6) && (uVar3 < (uVar4 - uVar5) + param_5)) break;
    uVar6 = uVar3 - uVar4;
    if (param_5 - uVar5 < uVar3 - uVar4) {
      uVar6 = param_5 - uVar5;
    }
    FUN_ram_02d10ba6(param_4 + uVar5,*(int *)(param_1 + 0x430) + uVar4,uVar6);
    uVar3 = uVar4 + uVar6;
    uVar5 = uVar5 + uVar6;
    uVar4 = uVar3 % *(uint *)(param_1 + 0x434);
    param_3 = param_3 + uVar3 / *(uint *)(param_1 + 0x434);
  }
  return 0xffffffff;
}
