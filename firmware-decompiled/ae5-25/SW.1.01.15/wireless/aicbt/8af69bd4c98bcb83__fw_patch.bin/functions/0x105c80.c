// 功能：读取 0x4004411c 的事件位，按 0x30000 掩码和位 18 分派。需要原处理逻辑时暂时清除并恢复自身槽。
// 名称：entry_00105c80
// 地址：0x105c80
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105c80(void)

{
  if ((_DAT_4004411c & 0x30000) == 0) {
    if ((int)(_DAT_4004411c << 0xd) < 0) {
      if (DAT_00161ddc == '\x02') {
        DAT_00161ddd = 1;
        func_0x0008b3c0();
      }
      else {
        _DAT_40044108 = 0x40000;
      }
    }
    else if ((int)(_DAT_4004411c << 0xc) < 0) {
      _DAT_40044108 = 0x80000;
      func_0x000817e0(0x100);
    }
    else if ((int)(_DAT_4004411c << 0xb) < 0) {
      func_0x0008b3f0(1);
    }
    else if ((int)(_DAT_4004411c << 10) < 0) {
      func_0x0008b3f0(2);
    }
    else if ((int)(_DAT_4004411c << 9) < 0) {
      FUN_00105c64();
    }
    else if ((int)(_DAT_4004411c << 7) < 0) {
      FUN_0010179c();
      _DAT_40044108 = 0x1000000;
    }
    else if ((int)(_DAT_4004411c << 6) < 0) {
      FUN_00101874();
      _DAT_40044108 = 0x2000000;
    }
    else if ((int)(_DAT_4004411c << 5) < 0) {
      FUN_00103d88();
      _DAT_40044108 = 0x4000000;
    }
  }
  else {
    _DAT_00161db0 = 0;
    func_0x0008b434();
    _DAT_00161db0 = 0x105c81;
  }
  return;
}
