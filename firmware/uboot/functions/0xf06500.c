// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x1021、0xffffffff。
// 名称：FUN_00f06500
// 地址：0xf06500
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f06500(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  param_2 = param_2 + -4;
  uVar4 = 0;
  pbVar3 = param_1;
  while (bVar7 = param_2 != 0, param_2 = param_2 + -1, bVar7) {
    iVar5 = 8;
    uVar6 = 0x80;
    do {
      uVar1 = uVar4 & 0x8000;
      uVar4 = uVar4 << 1;
      if (uVar1 != 0) {
        uVar4 = uVar4 ^ 0x1021;
      }
      if ((uVar6 & *pbVar3) != 0) {
        uVar4 = uVar4 ^ 0x1021;
      }
      iVar5 = iVar5 + -1;
      uVar6 = uVar6 >> 1;
    } while (iVar5 != 0);
    pbVar2 = pbVar3 + 1;
    if ((int)(pbVar3 + 1) - (int)param_1 == 0x7c) {
      pbVar2 = pbVar3 + 5;
    }
    pbVar3 = pbVar2;
  }
  if (uVar4 == 0xffffffff) {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}
