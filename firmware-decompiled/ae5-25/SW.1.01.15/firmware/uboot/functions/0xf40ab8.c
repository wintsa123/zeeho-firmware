// 功能：功能未能确认；检查 puVar2[6] 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_00f40ab8
// 地址：0xf40ab8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f40ab8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_2 + 4);
  if (puVar2 != (uint *)0x0) {
    FUN_00f05774(puVar2,puVar2 + 0x20,param_3,param_4,param_4);
    if ((puVar2[6] & 0x80) == 0) {
      iVar1 = 0;
      if ((*puVar2 & 1) == 0) {
        iVar1 = *(int *)(param_2 + 4) + 0x60;
      }
      *(int *)(param_2 + 4) = iVar1;
      return puVar2[0x14];
    }
  }
  return 0;
}
