// 功能：功能未能确认；检查 local_144 与掩码 0x10 按位与的结果是否为零。
// 名称：FUN_00f4595c
// 地址：0xf4595c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4595c(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_14c [2];
  byte local_144;
  char local_143 [15];
  char *local_134;
  undefined4 local_130;
  undefined1 auStack_12c [36];
  char local_108 [256];

  FUN_00f57fa0(local_14c,0,0x20);
  local_134 = local_108;
  local_130 = 0x100;
  iVar1 = FUN_00f44110(auStack_12c,param_1);
  if (iVar1 == 0) {
    while (iVar1 = FUN_00f441f0(auStack_12c,local_14c), iVar1 == 0) {
      if (local_143[0] == '\0') {
        iVar1 = FUN_00f441d8(auStack_12c);
        if (iVar1 == 0) {
          return 0;
        }
        break;
      }
      pcVar2 = local_134;
      if (*local_134 == '\0') {
        pcVar2 = local_143;
      }
      if ((local_144 & 0x10) == 0) {
        FUN_00f19ce4(" %8u   %s\n",local_14c[0]);
      }
      else {
        FUN_00f19ce4("            %s/\n",pcVar2);
      }
    }
    FUN_00f441d8(auStack_12c);
  }
  FUN_00f19ce4("** Unable to read dir %s **\n",param_1);
  return 0xffffffff;
}
