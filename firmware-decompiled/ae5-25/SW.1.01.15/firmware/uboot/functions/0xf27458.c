// 功能：功能未能确认；检查条件 param_2 != 0xc04。
// 名称：FUN_00f27458
// 地址：0xf27458
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27458(char *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_2 != 0xc04) {
    return;
  }
  if (*param_1 == '\0') {
    FUN_00f22ce4(1);
    FUN_00f22da4(0);
    return;
  }
  FUN_00f22ce4(1);
  pcVar1 = param_1 + 4;
  if (param_1[1] == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_00f273d0(pcVar1,1,0);
    FUN_00f273d0(param_1 + 0x404,2,0);
    uVar2 = 3;
    pcVar1 = param_1 + 0x804;
  }
  FUN_00f273d0(pcVar1,uVar2,0);
  FUN_00f22ce4(0);
  return;
}
