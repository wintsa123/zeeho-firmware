// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f415f0
// 地址：0xf415f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f415f0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (((param_1 != (undefined4 *)0x0) && (pcVar3 = (char *)*param_1, pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    if (*(short *)(pcVar3 + 6) == *(short *)(param_1 + 1)) {
      uVar1 = FUN_00f45530(pcVar3[1]);
      uVar2 = 0;
      if ((uVar1 & 1) != 0) {
        uVar2 = 9;
      }
      return uVar2;
    }
  }
  return 9;
}
