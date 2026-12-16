// 功能：添加 taint。
// 名称：add_taint
// 地址：0xc041ef34
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_taint(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_c081d0d8;
  if (param_2 == 1) {
    HintPreloadData(0xc081d0d8);
    do {
      ExclusiveAccess(0xc081d0d8);
      bVar1 = (bool)hasExclusiveAccess(0xc081d0d8);
    } while (!bVar1);
    DAT_c081d0d8 = 0;
    if (iVar2 != 0) {
      printk(&DAT_c074cdc0);
    }
  }
  _set_bit(param_1,&DAT_c0837ba8);
  return;
}
