// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074，操作全局量 DAT_00f72deb、DAT_00f72e44，根据条件分支处理，返回处理结果。
// 名称：FUN_00f261b0
// 地址：0xf261b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f261b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (DAT_00f72deb == '\x01') {
    uVar3 = (uint)DAT_00f72e44;
    if ((int)(uVar3 - DAT_00f72e4c) < 0x42) {
      uVar3 = DAT_00f72e4c + 0x41 & 0xffff;
    }
  }
  else {
    uVar2 = (uint)DAT_00f72de9;
    if (((DAT_00f72de9 & 0xf) == 0) ||
       (uVar2 = (uint)DAT_00f72e4e + (uint)DAT_00f72e50, uVar2 < 0x41)) {
      uVar3 = (uint)DAT_00f72e4c;
      iVar1 = FUN_00f59074(uVar3 + 0x53,0x13,param_3,uVar2,param_4);
      uVar2 = uVar3 + 0x41 + (iVar1 + 1U & 0xfffffffe);
    }
    else {
      iVar4 = (uint)DAT_00f72e4c + uVar2 + 1;
      iVar1 = FUN_00f59074(iVar4 + 0x12,0x13,param_3,uVar2 + 1,param_4);
      uVar2 = iVar4 + (iVar1 + 1U & 0xfffffffe);
    }
    uVar3 = (uint)DAT_00f72e44;
    if ((uint)DAT_00f72e44 <= (uVar2 & 0xffff)) {
      uVar3 = uVar2 & 0xffff;
    }
  }
  if ((DAT_00f72e6d != '\0') &&
     (uVar2 = FUN_00f59074((uint)DAT_00f72e4c * 0x44c,0x3b6), (int)uVar3 < (int)uVar2)) {
    uVar3 = uVar2 & 0xffff;
  }
  return uVar3;
}
