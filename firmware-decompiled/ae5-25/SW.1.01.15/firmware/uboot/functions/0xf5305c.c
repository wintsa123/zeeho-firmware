// 功能：功能未能确认；函数体调用了 FUN_00f53010、FUN_00f59074。
// 名称：FUN_00f5305c
// 地址：0xf5305c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f5305c(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    if ((*(int *)(param_1 + 0x114) == 0) && (iVar1 = FUN_00f53010(), iVar1 != 0)) {
      iVar1 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) + 1;
      iVar1 = FUN_00f59074(*(int *)(param_1 + 0x13c) * 0x24 +
                           *(int *)(param_1 + 0x140) * (*(int *)(param_1 + 0xb4) + 4) +
                           *(int *)(param_1 + 0x124) * iVar1 + iVar1 * 8 + 0x48,
                           *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0xa4));
      *(int *)(param_1 + 0x114) = iVar1 + 3;
    }
    uVar2 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0xf4);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}
