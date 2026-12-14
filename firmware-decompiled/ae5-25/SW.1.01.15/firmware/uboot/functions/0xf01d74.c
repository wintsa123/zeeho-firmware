// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f59074、FUN_00f083a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f01d74
// 地址：0xf01d74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f01d74(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = param_1 + param_2;
  uVar3 = param_1;
  for (uVar5 = 0; (int)uVar5 < 0x10 && uVar3 <= uVar4; uVar5 = uVar5 + 1) {
    uVar6 = uVar4 - uVar3;
    if (0x3f < uVar6) {
      uVar6 = 0x40;
    }
    FUN_00f57fa0(uVar3,(uVar5 | ~uVar5 << 4) & 0xff,uVar6);
    uVar3 = uVar3 + uVar6;
  }
  for (uVar5 = 1; uVar6 = uVar4 - uVar3, (int)uVar5 < 0x10 && uVar3 <= uVar4; uVar5 = uVar5 + 1) {
    uVar1 = FUN_00f59074(0x100,uVar5);
    if (uVar6 < uVar1) {
      uVar1 = uVar6;
    }
    uVar6 = 0;
    for (uVar2 = 0; uVar2 != uVar1; uVar2 = uVar2 + 1) {
      *(char *)(uVar3 + uVar2) = (char)uVar6;
      uVar6 = uVar6 + (uVar5 & 0xff) & 0xff;
    }
    uVar3 = uVar3 + uVar2;
  }
  uVar5 = uVar3 - param_1 & 0x8000001f;
  if ((int)uVar5 < 0) {
    uVar5 = ~(~((uVar5 - 1) * 0x8000000) >> 0x1b) + 1;
  }
  if (0x20 - uVar5 < uVar6) {
    uVar6 = 0x20 - uVar5;
  }
  FUN_00f57fa0(uVar3,0,uVar6);
  while (uVar3 = uVar3 + uVar6, uVar3 < uVar4) {
    uVar6 = uVar4 - uVar3;
    if (uVar3 - param_1 <= uVar4 - uVar3) {
      uVar6 = uVar3 - param_1;
    }
    FUN_00f083a8(uVar3,param_1,uVar6);
  }
  return;
}
