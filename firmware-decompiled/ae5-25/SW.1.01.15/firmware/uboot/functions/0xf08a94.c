// 功能：功能未能确认；函数体调用了 FUN_00f57ed8、FUN_00f57d7c。
// 名称：FUN_00f08a94
// 地址：0xf08a94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08a94(char *param_1)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;

  puVar1 = DAT_00f77624;
  if (param_1 == (char *)0x0) {
    return;
  }
  do {
    pcVar3 = param_1;
    param_1 = pcVar3 + 1;
  } while (*pcVar3 == ' ');
  if (*pcVar3 == '\0') {
    return;
  }
  DAT_00f77624[1] = 0x54410009;
  iVar2 = FUN_00f57ed8(pcVar3);
  *puVar1 = iVar2 + 0xdU >> 2;
  FUN_00f57d7c(DAT_00f77624 + 2,pcVar3);
  DAT_00f77624 = DAT_00f77624 + *DAT_00f77624;
  return;
}
