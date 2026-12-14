// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f478ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f47a08
// 地址：0xf47a08
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47a08(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;

  bVar1 = *param_3;
  bVar2 = param_2[1] ^ param_3[1];
  bVar3 = bVar1 ^ *param_2;
  bVar4 = param_2[2] ^ param_3[2];
  if (bVar4 == 0 && (bVar2 == 0 && bVar3 == 0)) {
    return 0;
  }
  if (((((bVar3 ^ bVar3 >> 1) & 0x55) != 0x55) || (((bVar2 ^ bVar2 >> 1) & 0x55) != 0x55)) ||
     (((bVar4 ^ bVar4 >> 1) & 0x54) != 0x54)) {
    iVar5 = FUN_00f478ac(bVar3);
    iVar6 = FUN_00f478ac((uint)bVar2);
    iVar7 = FUN_00f478ac(bVar4);
    if (iVar6 + iVar5 + iVar7 == 1) {
      *param_2 = bVar1;
      param_2[1] = param_3[1];
      param_2[2] = param_3[2];
      uVar8 = 1;
    }
    else {
      uVar8 = 0xffffffff;
    }
    return uVar8;
  }
  uVar10 = bVar2 & 0x80;
  if ((bVar2 & 0x20) != 0) {
    uVar10 = uVar10 | 0x40;
  }
  if ((bVar2 & 8) != 0) {
    uVar10 = uVar10 | 0x20;
  }
  if ((bVar2 & 2) != 0) {
    uVar10 = uVar10 | 0x10;
  }
  if ((bVar3 & 0x80) != 0) {
    uVar10 = uVar10 | 8;
  }
  if ((bVar3 & 0x20) != 0) {
    uVar10 = uVar10 | 4;
  }
  if ((bVar3 & 8) != 0) {
    uVar10 = uVar10 | 2;
  }
  if ((bVar3 & 2) != 0) {
    uVar10 = uVar10 | 1;
  }
  if ((bVar4 & 0x80) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 4;
  }
  if ((bVar4 & 0x20) != 0) {
    uVar9 = uVar9 | 2;
  }
  if ((bVar4 & 8) != 0) {
    uVar9 = uVar9 | 1;
  }
  *(byte *)(param_1 + uVar10) = *(byte *)(param_1 + uVar10) ^ (byte)(1 << uVar9);
  return 1;
}
