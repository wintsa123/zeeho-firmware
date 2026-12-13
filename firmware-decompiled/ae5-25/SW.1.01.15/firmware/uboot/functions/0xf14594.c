// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_00f14594
// 地址：0xf14594
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f14594(char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  if (*param_1 != '*') {
    uVar2 = FUN_00f58b4c(param_1,0,0x10);
    return uVar2;
  }
  puVar1 = (uint *)FUN_00f58b4c(param_1 + 1,0,0x10);
  if (param_2 == 1) {
    return (uint)(byte)*puVar1;
  }
  if (param_2 == 2) {
    return (uint)(ushort)*puVar1;
  }
  return *puVar1;
}
