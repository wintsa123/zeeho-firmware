// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02d1aff2、FUN_ram_02d1adb8，操作全局量 LAB_ram_02d7ccd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7cc1c
// 地址：0x2d7cc1c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7cc1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_24;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return;
  }
  piVar5 = (int *)(param_1 + 0xc4);
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 6;
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_1 + 200); iVar4 = iVar4 + 1) {
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    if (*(char *)(iVar3 + 0xc) == '\x03') {
      iVar1 = *(int *)(iVar3 + 0x1c);
      *(uint *)(iVar1 + 0x28) =
           *(uint *)(iVar1 + 0xe4) | *(uint *)(iVar1 + 0x28) |
           *(uint *)(*(int *)(iVar1 + 0xc) + 0x18);
      iVar6 = *(int *)(iVar3 + 0x80);
      for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
        *(uint *)(iVar1 + 0x28) =
             *(uint *)(iVar1 + 0x28) |
             *(uint *)(*(int *)(*(int *)(iVar3 + iVar2 * 0x10 + 0x54) + 0x1d0) + 0x18);
      }
    }
  }
  local_24 = 1;
  if (param_2 != 1) {
    *(undefined4 *)(param_1 + 0x1c) = 2;
  }
  iVar4 = 0x14;
  do {
    iVar3 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_24,0xc);
    if (iVar3 == 0) {
      if (param_2 != 1) {
        return;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_ram_02d7ccd4;
    }
    iVar4 = iVar4 + -1;
    FUN_ram_02d1aff2(0x32);
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfd;
LAB_ram_02d7ccd4:
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return;
}
