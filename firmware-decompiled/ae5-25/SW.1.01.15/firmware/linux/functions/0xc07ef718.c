// 功能：设置 uhash_entries。
// 名称：set_uhash_entries
// 地址：0xc07ef718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_uhash_entries(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = _kstrtoul(param_1,0,&DAT_c07fc47c);
  if (iVar1 == 0) {
    if (DAT_c07fc47c - 1U < 0xff) {
      uVar2 = 1;
      DAT_c07fc47c = 0x100;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
