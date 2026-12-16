// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d347c2、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d34b46
// 地址：0x2d34b46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34b46(int *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = 0;
  for (uVar1 = param_1[7]; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
    uVar6 = uVar6 + 1;
  }
  iVar4 = param_1[8];
  uVar1 = 0x7fffffff >> (uVar6 & 0x1f);
  if ((uVar1 + iVar4 | uVar1) < (uint)(param_1[7] + iVar4)) {
    uVar1 = uVar1 + iVar4 & ~uVar1;
  }
  else {
    uVar6 = uVar6 + 1;
    uVar1 = iVar4 + (uVar1 >> 1) & ~(uVar1 >> 1);
  }
  for (uVar7 = uVar6; 0 < (int)uVar7; uVar7 = uVar7 - 8) {
    FUN_ram_02d347c2(param_1,uVar1 >> 0x17);
    uVar1 = (uVar1 & 0x7fffff) << 8;
  }
  if ((-1 < param_1[10]) || (param_1[9] != 0)) {
    FUN_ram_02d347c2(param_1,0);
  }
  uVar1 = param_1[3];
  for (iVar4 = param_1[4]; 7 < iVar4; iVar4 = iVar4 + -8) {
    if ((uint)(param_1[6] + param_1[2]) < (uint)param_1[1]) {
      iVar2 = param_1[2] + 1;
      param_1[2] = iVar2;
      *(char *)(*param_1 + (param_1[1] - iVar2)) = (char)uVar1;
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffff;
    }
    uVar1 = uVar1 >> 8;
    param_1[0xb] = uVar7 | param_1[0xb];
  }
  if ((param_1[0xb] == 0) &&
     (FUN_ram_02d10b6c(param_1[6] + *param_1,0,(param_1[1] - param_1[6]) - param_1[2]), 0 < iVar4))
  {
    uVar5 = param_1[2];
    uVar7 = param_1[1];
    if (uVar7 <= uVar5) {
      param_1[0xb] = -1;
      return;
    }
    if ((uVar7 <= param_1[6] + uVar5) &&
       (uVar6 = -(uVar6 - (uVar6 + 7 & 0xfffffff8)), (int)uVar6 < iVar4)) {
      uVar1 = uVar1 & (1 << (uVar6 & 0x1f)) - 1U;
      param_1[0xb] = -1;
    }
    pbVar3 = (byte *)(((uVar7 - 1) - uVar5) + *param_1);
    *pbVar3 = (byte)uVar1 | *pbVar3;
  }
  return;
}
