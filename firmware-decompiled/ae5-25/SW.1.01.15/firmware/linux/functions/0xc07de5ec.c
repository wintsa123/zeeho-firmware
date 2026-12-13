// 功能：功能未能确认；可见对 get_option 的调用。
// 名称：loglevel
// 地址：0xc07de5ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loglevel(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  undefined4 auStack_c [2];

  auStack_14[0] = param_1;
  iVar1 = get_option(auStack_14,auStack_c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    DAT_c080a5e8 = auStack_c[0];
  }
  return uVar2;
}
