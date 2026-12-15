// 功能：实现 entry_001053cc：处理相关业务逻辑；调用 isCurrentModePrivileged、isIRQinterruptsEnabled、disableIRQinterrupts、func_0x0008037c、func_0x000822d4，操作全局量 DAT_0010e5b0、DAT_0016a530，根据条件分支处理，包含循环遍历。
// 名称：entry_001053cc
// 地址：0x1053cc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001053cc(void)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  if ((uVar2 & 1) == 0) {
    disableIRQinterrupts();
  }
  if (_DAT_40600400 << 0x17 < 0) {
    do {
    } while( true );
  }
  if ((int)(_DAT_40600800 << 0x17) < 0) {
    do {
    } while( true );
  }
  func_0x0008037c();
  if (DAT_0010e5b0 != 0) {
    func_0x000822d4();
    DAT_0010e5b0 = 0;
    _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  }
  DAT_0016a530 = 0x11;
  DAT_0016a570 = 0x11;
  DAT_0016a5b0 = 0x11;
  DAT_0016a5f0 = 0x11;
  DAT_0016a630 = 0x11;
  DAT_0016a80a = 1;
  DAT_0016a95b = 1;
  DAT_0016a959 = 0;
  if (DAT_0010df08 < 2) {
    _DAT_406000fc = _DAT_406000fc & 0xdffe | 0x16200b;
    _DAT_40621030 = 0x201c15;
  }
  else {
    _DAT_406000fc = _DAT_406000fc & 0xdff4 | 0x160000;
  }
  DAT_001620fc = 1;
  _DAT_40600800 = _DAT_40600800 | 0xf;
  _DAT_4060048c = _DAT_4060048c & 0xff00ff00 | 0x500050;
  _DAT_00169268 = 0x1000b9;
  _DAT_0016926c = 0x10010d;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
  }
  DAT_0010e510 = 0;
  DAT_0010e514 = 0;
  DAT_0010e50c = 0;
  func_0x000d8dd8(0x169fc0,&DAT_0010e090,10);
  return;
}
