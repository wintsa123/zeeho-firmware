// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d40288
// 地址：0x2d40288
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d40288(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = param_1[4];
  uVar5 = param_1[3];
  if (uVar2 < param_2) {
    do {
      if ((uint)param_1[2] < (uint)param_1[1]) {
        iVar3 = param_1[2] + 1;
        param_1[2] = iVar3;
        uVar4 = (uint)*(byte *)(*param_1 + (param_1[1] - iVar3));
      }
      else {
        uVar4 = 0;
      }
      uVar1 = uVar2 & 0x1f;
      uVar2 = uVar2 + 8;
      uVar5 = uVar5 | uVar4 << uVar1;
    } while ((int)uVar2 < 0x19);
  }
  param_1[4] = uVar2 - param_2;
  param_1[5] = param_1[5] + param_2;
  param_1[3] = uVar5 >> (param_2 & 0x1f);
  return (1 << (param_2 & 0x1f)) - 1U & uVar5;
}
