// 功能：按单精度浮点位模式比较两个输入，单独处理 NaN、符号位和正负零，结果供比较包装例程使用。
// 名称：FUN_08010dc8
// 地址：0x8010dc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08010dc8(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_1 * 2;
  uVar4 = param_2 * 2;
  if (((int)uVar3 >> 0x18 == -1 || (int)uVar4 >> 0x18 == -1) &&
     ((((int)uVar3 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar4 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar3 == 0 && bVar2;
  uVar1 = 0;
  if (uVar3 != 0 || !bVar2) {
    uVar1 = param_1 ^ param_2;
    bVar5 = uVar1 == 0;
  }
  bVar2 = -1 < (int)uVar1;
  if (bVar2) {
    param_1 = uVar3 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar2 && uVar4 <= uVar3) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar2 || uVar4 > uVar3) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}
