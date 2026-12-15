// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0x102、0xfffffff8。
// 名称：FUN_ram_02e712f8
// 地址：0x2e712f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e712f8(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;

  if ((param_2 & 0x5c) != 0) {
    puVar6 = param_1 + 4;
    uVar3 = *(uint *)(param_1[4] + 4) & 0xfffffffe;
    uVar7 = (uint)(0xf < (int)uVar3);
    uVar4 = uVar3;
    do {
      for (puVar5 = (undefined4 *)puVar6[3]; puVar5 != puVar6; puVar5 = (undefined4 *)puVar5[3]) {
        uVar7 = uVar7 + 1;
        uVar8 = puVar5[1] & 0xfffffffe;
        uVar3 = uVar3 + uVar8;
        uVar4 = uVar4 * ((int)uVar8 <= (int)uVar4) | uVar8 * ((int)uVar4 < (int)uVar8);
      }
      puVar6 = puVar5 + 2;
    } while (puVar6 != param_1 + 0x102);
    if ((param_2 >> 3 & 1) != 0) {
      param_3[3] = param_1[1] - uVar3;
    }
    param_3[4] = (uVar3 & 0xfffffff8) - 0x14;
    param_3[2] = uVar7;
    param_3[6] = (uVar4 & 0xfffffff8) - 0x14;
  }
  uVar2 = *param_1;
  uVar1 = param_1[1];
  param_3[8] = uVar2;
  param_3[9] = uVar1;
  param_3[1] = uVar1;
  *param_3 = uVar2;
  *(undefined1 *)(param_3 + 10) = 0x18;
  return;
}
