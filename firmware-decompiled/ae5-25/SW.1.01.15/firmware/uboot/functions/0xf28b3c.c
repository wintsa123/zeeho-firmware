// 功能：功能未能确认；函数体调用了 FUN_00f26950、FUN_00f264f8。
// 名称：FUN_00f28b3c
// 地址：0xf28b3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f28b3c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  bVar3 = DAT_00f72df0 == 2;
  *param_2 = 0xffff0000;
  *param_3 = 0xffff0000;
  *param_4 = 0xffff8000;
  *param_5 = 0xffff0020;
  if (((byte)(&DAT_00f72df8)[(uint)bVar3 * 0x14] >> 4 & 0xd) == 0) {
    iVar2 = 25000;
    if (param_6 == '\0') {
      iVar2 = -25000;
    }
    if (param_6 == '\0') {
      uVar1 = 0xffffffe7;
    }
    else {
      uVar1 = 0x19;
    }
    uVar1 = FUN_00f26950(iVar2 + param_1,uVar1,param_2,param_3);
    return uVar1;
  }
  if ((byte)(&DAT_00f72df8)[(uint)bVar3 * 0x14] >> 4 != 1) {
    return 27000000;
  }
  iVar2 = -25000;
  if (param_6 != '\0') {
    iVar2 = 25000;
  }
  uVar1 = FUN_00f264f8(iVar2 + param_1);
  return uVar1;
}
