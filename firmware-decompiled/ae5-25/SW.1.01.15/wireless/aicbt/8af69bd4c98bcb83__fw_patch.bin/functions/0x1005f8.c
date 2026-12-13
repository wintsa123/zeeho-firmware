// 功能：功能未能确认；可见对 func_0x000800f0、func_0x000d8af0 的调用。
// 名称：entry_001005f8
// 地址：0x1005f8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001007d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005f8(void)

{
  uint uVar1;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 uStack_184;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_80;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_30;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;

  func_0x000800f0(&local_1a4,0,0x184);
  func_0x000800f0(&DAT_00162120,0,0x184);
  func_0x000d8af0(&local_1a4,&DAT_00162120,0x184);
  func_0x000841b0("uart_init:%d,%x\n",0,0);
  func_0x000800f0(&uStack_70,0,0x50);
  uStack_70 = 0;
  func_0x0008b800(0,&uStack_70);
  uStack_24 = 0xfe;
  uStack_22 = 1;
  uStack_23 = 3;
  uStack_30 = 3;
  uStack_6f = 0;
  func_0x00088498(0,&uStack_70);
  func_0x0008b89c(uStack_6f,&uStack_70);
  func_0x000800f0(&uStack_c0,0,0x50);
  uStack_c0 = 0;
  func_0x0008b800(0,&uStack_c0);
  uStack_73 = 0xfe;
  uStack_72 = 2;
  uStack_74 = 2;
  uStack_80 = 2;
  uStack_bf = 1;
  func_0x00088498(1,&uStack_c0);
  func_0x0008b89c(uStack_bf,&uStack_c0);
  _DAT_40042008 = 0;
  _DAT_40042004 = 0;
  _DAT_40042024 = 1;
  _DAT_40042010 = _DAT_40042010 & 0xfffffeff | 0x100;
  _DAT_4004200c = 3;
  uVar1 = func_0x000d8254(52000000,0);
  _DAT_4004200c = _DAT_4004200c & 0xffffff7f;
  _DAT_40042000 = uVar1 >> 4 & 0xff;
  _DAT_40042004 = uVar1 >> 0xc & 0xff;
  _DAT_40042028 = (uVar1 & 0xf) * 0x10 + ((uVar1 & 0xf) >> 1) * -0xf;
  if ((_DAT_40503070 & 0xf) == 0) {
    _DAT_40503070 = _DAT_40503070 & 0xfffffff0 | 2;
  }
  if ((_DAT_40503074 & 0xf) == 0) {
    _DAT_40503074 = _DAT_40503074 & 0xfffffff0 | 2;
  }
  if ((_DAT_40503078 & 0xf) == 0) {
    _DAT_40503078 = _DAT_40503078 & 0xfffffff0 | 2;
  }
  if ((_DAT_4050307c & 0xf) == 0) {
    _DAT_4050307c = _DAT_4050307c & 0xfffffff0 | 2;
  }
  _DAT_40503010 = _DAT_40503010 & 0xfffffff0 | 3;
  _DAT_40503014 = _DAT_40503014 & 0xfffffff0 | 3;
  _DAT_40503018 = _DAT_40503018 & 0xfffffff0 | 3;
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  _DAT_40042008 = 7;
  uStack_184 = 0;
  local_190 = 0;
  local_194 = 0;
  local_1a0 = 0;
  local_1a4 = 0;
  _DAT_40042010 = _DAT_40042010 | 2;
  *(undefined4 *)(_DAT_e000ed08 + 0x84) = 0x88885;
  _DAT_e000e100 = 0x2000;
  func_0x000d8af0(&DAT_00162120,&local_1a4,0x184);
  return;
}
