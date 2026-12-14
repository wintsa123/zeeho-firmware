// 功能：以当前模式调用外部初始化，选择时钟配置并等待 0x40506030 的掩码条件成立，再按返回模式选择寄存器初始化路径。
// 名称：entry_00101278
// 地址：0x101278
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00101278(void)

{
  int iVar1;

  func_0x00089098(DAT_0010c2f0);
  _DAT_40500100 = 6;
  _DAT_40506004 = _DAT_40506004 & 0xfffbffff | 0x20000;
  do {
  } while ((_DAT_40506030 & 0x44) != 4);
  _DAT_40580008 = func_0x000d8254(_DAT_001606b0,1000000);
  _DAT_40580008 = _DAT_40580008 | 0x140000;
  _DAT_40506004 = _DAT_40506004 | 0x18802;
  _DAT_40500134 = 0x1000;
  _DAT_40506000 = _DAT_40506000 | 0x42;
  _DAT_40500074 = _DAT_40500074 | 1;
  _DAT_40506054 = _DAT_40506054 & 0xffdff7ff | 2;
  iVar1 = func_0x000890c4();
  func_0x000d8af0(&DAT_001697cc,&DAT_0010bda0,0x100);
  func_0x000d8af0(&DAT_001698cc,&DAT_0010bea0,0x80);
  if (iVar1 != 1) {
    func_0x000d8af0(0x1699cc,&DAT_0010bf58,0x300);
    func_0x000d8af0(0x16994c,&DAT_0010c258,0x80);
  }
  if (-1 < _DAT_4050605c << 0x1e) {
    func_0x000890ec(iVar1);
    FUN_00100d40(iVar1);
    FUN_001011e0(0,0,0,0,0,0);
    _DAT_40621030 = 0x201c15;
  }
  return;
}
