// 功能：功能未能确认。
// 名称：FUN_80102908
// 地址：0x80102908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80102908(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)DAT_80207578 ^ 1;
  (*DAT_80207578)(DAT_80207ee5);
  if (((uVar3 == 0) && ((DAT_8020453c & 0x7f) != 0)) && ((DAT_8020453d & 0xf) == 1)) {
    if ((param_1 & 0xff) < 5) {
      uVar3 = (uint)*(ushort *)((param_1 & 0xff) * 2 + -0x7ffc21fc);
    }
    else {
      uVar3 = 0x6a8;
    }
    uVar1 = uVar3 + 1 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = _DAT_8003e33c;
    }
    else {
      iVar2 = _DAT_8003e340;
    }
    uVar3 = -(*(byte *)(uVar3 + iVar2) & 0x20) >> 0x1f;
  }
  else {
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
