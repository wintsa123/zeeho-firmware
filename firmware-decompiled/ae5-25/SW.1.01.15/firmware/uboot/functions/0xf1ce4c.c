// 功能：功能未能确认；函数体调用了 FUN_00f07458、FUN_00f1e5b0。
// 名称：FUN_00f1ce4c
// 地址：0xf1ce4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1ce4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;

  local_c = 0;
  uStack_8 = param_3;
  iVar1 = FUN_00f07458(0x98,4,&local_c,0,param_1);
  if (iVar1 != -1) {
    FUN_00f1e5b0(local_c & 0xff);
  }
  return;
}
