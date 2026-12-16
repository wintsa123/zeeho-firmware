// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb6f4、FUN_ram_02d98016，操作全局量 LAB_ram_02ddb846、LAB_ram_02ddb8a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddb802
// 地址：0x2ddb802
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02ddb802(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  uVar1 = FUN_ram_02ddb6f4();
  piVar3 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa80e8);
  *piVar3 = *piVar3 + 1 + uVar1 * 2;
  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    if ((*(byte *)(param_1 + 0x2d340) >> 4 & 1) == 0) {
      if (0x1f < uVar1) {
        FUN_ram_02d98016(1);
        iVar2 = FUN_ram_02d98016(0x20);
        goto LAB_ram_02ddb846;
      }
      uVar1 = FUN_ram_02d98016(uVar1 + 1 & 0x1f);
      goto LAB_ram_02ddb8a4;
    }
    if (0x1f < uVar1) {
      iVar2 = _DAT_ram_9c00f000;
LAB_ram_02ddb846:
      if (iVar2 == 1) {
        return -0x80000000;
      }
      return 0;
    }
    iVar2 = (uVar1 + 1 & 0x1f) + 0xc00;
  }
  else {
    if (0x1f < uVar1) {
      iVar2 = _DAT_ram_9c00d400;
      goto LAB_ram_02ddb846;
    }
    iVar2 = (uVar1 + 1 & 0x1f) + 0x500;
  }
  uVar1 = *(uint *)(iVar2 * 4 + -0x63ff4000);
LAB_ram_02ddb8a4:
  uVar4 = uVar1 - 1;
  uVar1 = uVar4 >> 1 | ((uVar4 < uVar1) - 1) * -0x80000000;
  if ((uVar4 & 1) == 0) {
    return -uVar1;
  }
  return uVar1 + 1;
}
