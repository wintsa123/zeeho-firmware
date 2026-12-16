// 功能：初始化 DSP 系统，先载入 0 号程序和数据，再向第 5 页装入 0x1c 号编解码载荷。
// 名称：FUN_ram_02e5c8e2
// 地址：0x2e5c8e2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c8e2(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e618b2(0);
  FUN_ram_02d73eb4("dsp_api.c",0x147,iVar1 != 0,"DSP_InitSystem::pDspCode is NULL\n");
  _DAT_ram_9c001798 = 2;
  FUN_ram_02d1aff2(100);
  do {
    if (_DAT_ram_9c001790 >> 1 == 0) break;
  } while ((_DAT_ram_9c001824 & 0xffff) != 0);
  _DAT_ram_9c001780 = 1;
  if ((*(ushort *)(iVar1 + 2) & 1) == 0) {
    _DAT_ram_9c001794 = _DAT_ram_9c001794 | 2;
  }
  FUN_ram_02e5bdf4(0,0);
  FUN_ram_02e5e034();
  iVar1 = FUN_ram_02e552f8();
  _DAT_ram_9c001780 = 0;
  if (iVar1 != 0) {
    _DAT_ram_9c001780 = 0x10;
  }
  FUN_ram_02e5c224(0,1);
  FUN_ram_02e5c626();
  FUN_ram_02e5bf60(0,0);
  FUN_ram_02e5bdf4(0x1c,5);
  FUN_ram_02e5bf60(0x1c,5);
  FUN_ram_02e5c6fc();
  FUN_ram_02e5c804();
  FUN_ram_02e5c8c6();
  FUN_ram_02e5c064();
  return 0;
}
