// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57c04
// 地址：0xf57c04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f57c04(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = 0;
  if (uVar7 < param_2) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00f58e68(uVar7);
    uVar7 = uVar7 - param_2 * uVar5;
  }
  uVar4 = 0;
  uVar2 = 1;
  uVar3 = 0;
  while( true ) {
    bVar9 = uVar7 <= uVar8;
    if (uVar8 == uVar7) {
      bVar9 = uVar6 <= param_2;
    }
    if (bVar9 || (int)uVar8 < (int)(uint)(param_2 == 0)) break;
    bVar9 = CARRY4(param_2,param_2);
    param_2 = param_2 * 2;
    uVar8 = uVar8 * 2 + (uint)bVar9;
    bVar9 = CARRY4(uVar2,uVar2);
    uVar2 = uVar2 * 2;
    uVar3 = uVar3 * 2 + (uint)bVar9;
  }
  do {
    bVar9 = uVar8 <= uVar7;
    if (uVar7 == uVar8) {
      bVar9 = param_2 <= uVar6;
    }
    if (bVar9) {
      bVar9 = uVar6 < param_2;
      uVar6 = uVar6 - param_2;
      uVar7 = uVar7 - (uVar8 + bVar9);
      bVar9 = CARRY4(uVar4,uVar2);
      uVar4 = uVar4 + uVar2;
      uVar5 = uVar5 + uVar3 + (uint)bVar9;
    }
    bVar1 = (byte)uVar3;
    uVar3 = uVar3 >> 1;
    uVar2 = (uint)(bVar1 & 1) << 0x1f | uVar2 >> 1;
    bVar1 = (byte)uVar8;
    uVar8 = uVar8 >> 1;
    param_2 = (uint)(bVar1 & 1) << 0x1f | param_2 >> 1;
  } while (uVar2 != 0 || uVar3 != 0);
  *param_1 = uVar4;
  param_1[1] = uVar5;
  return uVar6;
}
