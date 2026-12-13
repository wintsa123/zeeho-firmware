// 功能：功能未能确认；可见对 func_0x0008b404、func_0x00081830 的调用。
// 名称：entry_00106c64
// 地址：0x106c64
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106c64(void)

{
  char cVar1;

  cVar1 = DAT_00161de0;
  if ((_DAT_4004411c & 0x30000) == 0) {
    if ((int)(_DAT_4004411c << 0xd) < 0) {
      FUN_001059c4();
      if (cVar1 == '\x02') {
        DAT_00161de1 = 1;
        func_0x0008b404();
      }
      else {
        _DAT_40044108 = 0x40000;
      }
    }
    else if ((int)(_DAT_4004411c << 0xc) < 0) {
      _DAT_40044108 = 0x80000;
      func_0x00081830(0x100);
    }
    else if ((int)(_DAT_4004411c << 0xb) < 0) {
      func_0x0008b434(1);
    }
    else if ((int)(_DAT_4004411c << 10) < 0) {
      func_0x0008b434(2);
    }
    else if ((int)(_DAT_4004411c << 9) < 0) {
      FUN_00106c48();
    }
    else if ((int)(_DAT_4004411c << 7) < 0) {
      FUN_001018f4();
      _DAT_40044108 = 0x1000000;
    }
    else if ((int)(_DAT_4004411c << 6) < 0) {
      FUN_00101c54();
      _DAT_40044108 = 0x2000000;
    }
    else if ((int)(_DAT_4004411c << 5) < 0) {
      FUN_00104adc();
      _DAT_40044108 = 0x4000000;
    }
  }
  else {
    _DAT_00161db0 = 0;
    func_0x0008b478();
    _DAT_00161db0 = 0x106c65;
  }
  return;
}
