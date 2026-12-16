// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d986f8、FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02ddb6f4
// 地址：0x2ddb6f4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02ddb6f4(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x2d340) >> 4;
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar2 = FUN_ram_02d986f8(1);
      do {
        if (iVar2 != 0) {
          return uVar3;
        }
        FUN_ram_02d98016(1);
        uVar3 = uVar3 + 1;
        iVar2 = FUN_ram_02d986f8(1);
      } while (uVar3 != 0x21);
    }
    else {
      uVar3 = 0;
      do {
        if (_DAT_ram_9c00f084 != 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x21);
    }
  }
  else {
    uVar3 = 0;
    do {
      if (_DAT_ram_9c00d484 != 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x21);
  }
  return 0x21;
}
