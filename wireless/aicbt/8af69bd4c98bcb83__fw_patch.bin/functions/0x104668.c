// 功能：在临界区处理当前模式与待调度对象，清空关联计数和标志，再把十字节信道位图恢复到共享区域。
// 名称：entry_00104668
// 地址：0x104668
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104668(void)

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
  if (DAT_0010c3d4 != 0) {
    func_0x00082294();
    DAT_0010c3d4 = 0;
    _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  }
  DAT_0016a524 = 0x11;
  DAT_0016a564 = 0x11;
  DAT_0016a5a4 = 0x11;
  DAT_0016a5e4 = 0x11;
  DAT_0016a624 = 0x11;
  DAT_0016a7fe = 1;
  DAT_0016a94f = 1;
  DAT_0016a94d = 0;
  _DAT_0016925c = 0x1000bd;
  _DAT_00169260 = 0x100119;
  if (DAT_0010bd98 < 2) {
    _DAT_406000fc = _DAT_406000fc & 0xdffe | 0x16200b;
  }
  else {
    _DAT_406000fc = _DAT_406000fc & 0xdff4 | 0x160000;
  }
  DAT_001620f4 = 1;
  _DAT_40600800 = _DAT_40600800 | 0xf;
  _DAT_4060048c = _DAT_4060048c & 0xff008000 | 0x500650;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
  }
  DAT_0010c388 = 0;
  DAT_0010c38c = 0;
  DAT_0010c384 = 0;
  func_0x000d8af0(0x169fb4,&DAT_0010bf20,10);
  return;
}
