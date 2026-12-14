// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074，操作全局量 DAT_00f72deb、DAT_00f72e52，根据条件分支处理，返回处理结果。
// 名称：FUN_00f260e8
// 地址：0xf260e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f260e8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;

  if (DAT_00f72deb == '\x01') {
    uVar5 = (uint)DAT_00f72e52;
  }
  else {
    uVar5 = (uint)DAT_00f72e5a;
    if ((DAT_00f72de9 & 0xf) == 0) {
      uVar3 = 0x3b6;
      iVar1 = uVar5 * 0x44c;
    }
    else {
      iVar4 = (uint)DAT_00f72e5e + (uint)DAT_00f72e5c;
      iVar1 = iVar4 * 10;
      if (DAT_00f72ded == '\0') {
        iVar4 = uVar5 + (iVar1 + 3U >> 2);
        iVar1 = 100;
      }
      else {
        iVar1 = FUN_00f59074(iVar1 + 5,6,(uint)DAT_00f72e5e,iVar4,in_r3);
        iVar1 = uVar5 + iVar1;
        iVar4 = 100;
      }
      uVar3 = 0x5f;
      iVar1 = iVar1 * iVar4 + 0x5e;
    }
    uVar2 = FUN_00f59074(iVar1,uVar3);
    uVar5 = uVar2 & 0xffff;
    if ((uVar2 & 0xffff) < (uint)DAT_00f72e52) {
      uVar5 = (uint)DAT_00f72e52;
    }
  }
  if (DAT_00f72e6d == '\0') {
    return uVar5;
  }
  if ((int)(uVar5 - DAT_00f72e5a) < 0x41) {
    uVar5 = DAT_00f72e5a + 0x41 & 0xffff;
  }
  return uVar5;
}
