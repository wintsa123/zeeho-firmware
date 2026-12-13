// 功能：功能未能确认；函数体调用了 FUN_00f19024。
// 名称：FUN_00f19204
// 地址：0xf19204
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f19204(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int unaff_r9;
  char *local_18;
  undefined4 uStack_14;
  char *pcStack_10;
  undefined4 local_c;

  local_18 = "setenv";
  local_c = 0;
  if ((*(uint *)(unaff_r9 + 4) & 0x80) != 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    uStack_14 = param_1;
    pcStack_10 = param_2;
    FUN_00f19024(uVar1,&local_18);
  }
  return;
}
