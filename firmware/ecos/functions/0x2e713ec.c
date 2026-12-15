// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_ram_02e713ec
// 地址：0x2e713ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e713ec(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  param_1[3] = param_3 / param_4;
  iVar3 = param_3 / param_4 + 0x1f;
  *param_1 = param_2;
  param_1[5] = param_4;
  param_1[7] = param_2 + param_3;
  while( true ) {
    iVar4 = param_1[3];
    if (iVar4 * param_4 + (iVar3 / 0x20) * 4 <= param_3) break;
    param_1[3] = iVar4 + -1;
    iVar3 = iVar4 + 0x1e;
  }
  param_1[1] = iVar3 / 0x20;
  param_1[2] = (param_2 + param_3) - iVar4 * param_4;
  param_1[4] = iVar4;
  param_1[6] = 0;
  for (iVar3 = 0; iVar3 < param_1[1]; iVar3 = iVar3 + 1) {
    *(undefined4 *)(param_2 + iVar3 * 4) = 0;
  }
  uVar1 = param_1[3] - 1U & 0x1f;
  while (uVar1 = uVar1 + 1, uVar1 != 0x20) {
    puVar2 = (uint *)(param_2 + (param_1[1] + 0x3fffffff) * 4);
    *puVar2 = 1 << (uVar1 & 0x1f) | *puVar2;
  }
  param_1[8] = 0;
  return;
}
