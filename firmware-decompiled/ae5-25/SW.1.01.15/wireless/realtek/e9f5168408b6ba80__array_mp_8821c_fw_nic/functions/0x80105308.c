// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80105308
// 地址：0x80105308
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80105334) overlaps instruction at (ram,0x80105332)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_80105308(void)

{
  int in_v0;
  undefined4 in_v1;

  *(undefined4 *)(in_v0 + -0x7c5c) = in_v1;
  if (_DAT_802083a4 == 0x28) {
    _DAT_802083a8 = 5;
    _DAT_802083ac = 0x1400;
  }
  else if (_DAT_802083a4 < 0x29) {
    if (_DAT_802083a4 == 0x14) {
      _DAT_802083a8 = 3;
      _DAT_802083ac = 0xc00;
    }
    else if (_DAT_802083a4 == 0x19) {
      _DAT_802083a8 = 9;
      _DAT_802083ac = 0x2400;
    }
    else {
      if (_DAT_802083a4 != 10) {
        return CONCAT44(in_v1,_DAT_802083a4);
      }
      _DAT_802083a8 = 2;
      _DAT_802083ac = 0x800;
    }
  }
  else if (_DAT_802083a4 == 0x50) {
    _DAT_802083a8 = 10;
    _DAT_802083ac = 0x2800;
  }
  else if (_DAT_802083a4 < 0x51) {
    if (_DAT_802083a4 != 0x32) {
      return CONCAT44(in_v1,_DAT_802083a4);
    }
    _DAT_802083a8 = 0x11;
    _DAT_802083ac = 0x4400;
  }
  else if (_DAT_802083a4 == 100) {
    _DAT_802083a8 = 0x22;
    _DAT_802083ac = 0x8800;
  }
  else {
    if (_DAT_802083a4 != 200) {
      return CONCAT44(2,_DAT_802083a4);
    }
    _DAT_802083a8 = 0x43;
    _DAT_802083ac = uRam8003e494;
  }
  return CONCAT44(_DAT_802083ac,0x80210000);
}
