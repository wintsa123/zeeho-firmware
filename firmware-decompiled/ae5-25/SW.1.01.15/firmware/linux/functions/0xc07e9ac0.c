// 功能：功能未能确认；可见对 simple_strtoul、strcmp 的调用。
// 名称：setup_io_tlb_npages
// 地址：0xc07e9ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setup_io_tlb_npages(byte *param_1)

{
  byte *__s1;
  int iVar1;
  byte *pbStack_c;

  pbStack_c = param_1;
  if (*param_1 - 0x30 < 10) {
    iVar1 = simple_strtoul(param_1,&pbStack_c,0);
    _DAT_c08480e4 = iVar1 + 0x7fU & 0xffffff80;
  }
  if (*pbStack_c == 0x2c) {
    pbStack_c = pbStack_c + 1;
  }
  __s1 = pbStack_c;
  iVar1 = strcmp((char *)pbStack_c,"force");
  if (iVar1 == 0) {
    _DAT_c08480f0 = 1;
  }
  else {
    iVar1 = strcmp((char *)__s1,"noforce");
    if (iVar1 == 0) {
      _DAT_c08480f0 = 2;
      _DAT_c08480e4 = 1;
    }
  }
  return 0;
}
