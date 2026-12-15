// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e7158c
// 地址：0x2e7158c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e7158c(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;

  uVar3 = param_2[2];
  puVar4 = (uint *)param_1[1];
  param_1[8] = param_1[8] + uVar3;
  for (; (puVar4 != param_1 && (puVar4 <= param_2)); puVar4 = (uint *)puVar4[1]) {
  }
  uVar1 = *puVar4;
  param_2[1] = (uint)puVar4;
  *param_2 = uVar1;
  *puVar4 = (uint)param_2;
  *(uint **)(*param_2 + 4) = param_2;
  if (((uint *)param_2[1] != param_1) &&
     (puVar4 = (uint *)((int)param_2 + uVar3), puVar4 == (uint *)param_2[1])) {
    param_2[2] = puVar4[2] + uVar3;
    puVar2 = (undefined4 *)puVar4[1];
    param_2[1] = (uint)puVar2;
    *puVar2 = param_2;
  }
  puVar4 = (uint *)*param_2;
  if ((puVar4 != param_1) && ((uint *)((int)puVar4 + puVar4[2]) == param_2)) {
    puVar4[2] = param_2[2] + puVar4[2];
    puVar4[1] = param_2[1];
    *(uint **)param_2[1] = puVar4;
  }
  return;
}
