// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: _bits>0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d34994
// 地址：0x2d34994
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34994(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int extraout_a2;
  uint uVar3;
  uint extraout_a3;
  uint uVar4;
  uint extraout_a4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar7 = CONCAT44(param_2,param_1);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x10);
  if (param_3 == 0) {
    uVar7 = FUN_ram_02d31168("assertion failed: _bits>0","celt/entenc.c",0xc6);
    param_3 = extraout_a2;
    uVar3 = extraout_a3;
    uVar4 = extraout_a4;
  }
  piVar2 = (int *)uVar7;
  bVar1 = param_3 + uVar4 < 0x21;
  while (!bVar1) {
    if ((uint)(piVar2[6] + piVar2[2]) < (uint)piVar2[1]) {
      iVar5 = piVar2[2] + 1;
      piVar2[2] = iVar5;
      *(char *)(*piVar2 + (piVar2[1] - iVar5)) = (char)uVar3;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    uVar4 = uVar4 - 8;
    piVar2[0xb] = uVar6 | piVar2[0xb];
    uVar3 = uVar3 >> 8;
    bVar1 = (int)uVar4 < 8;
  }
  piVar2[3] = uVar3 | (int)((ulonglong)uVar7 >> 0x20) << (uVar4 & 0x1f);
  piVar2[4] = uVar4 + param_3;
  piVar2[5] = param_3 + piVar2[5];
  return;
}
