// 功能：加载模式并切换时钟配置，轮询 0x40506030 的掩码状态。初始化外围寄存器后，模式 1 额外清除 0x40343004 的位 0。
// 名称：entry_001011dc
// 地址：0x1011dc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001011dc(void)

{
  int iVar1;

  func_0x000890c8(DAT_0010e46c);
  _DAT_40500100 = 6;
  _DAT_40506004 = _DAT_40506004 & 0xfffbffff | 0x20000;
  do {
  } while ((_DAT_40506030 & 0x44) != 4);
  _DAT_40580008 = func_0x000d853c(_DAT_001606b0,1000000);
  _DAT_40580008 = _DAT_40580008 | 0x140000;
  _DAT_40506004 = _DAT_40506004 | 0x18802;
  _DAT_40500134 = 0x1000;
  _DAT_40506000 = _DAT_40506000 | 0x42;
  _DAT_40500074 = _DAT_40500074 | 1;
  _DAT_40506054 = _DAT_40506054 & 0xffdff7ff | 2;
  iVar1 = func_0x000890f4();
  func_0x000d8dd8(&DAT_001697d8,&DAT_0010df10,0x100);
  func_0x000d8dd8(&DAT_001698d8,&DAT_0010e010,0x80);
  if (iVar1 != 1) {
    func_0x000d8dd8(0x1699d8,&DAT_0010e0d0,0x300);
    func_0x000d8dd8(0x169958,&DAT_0010e3d0,0x80);
  }
  if (-1 < _DAT_4050605c << 0x1e) {
    func_0x0008911c(iVar1);
    FUN_00100ca4(iVar1);
    FUN_00101144(0,0,0,0,0,0);
    if (DAT_0010e46c == '\x01') {
      _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    }
  }
  return;
}
