// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3eaf8，操作全局量 UNK_00f5d585、LAB_00f3ec1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f3eb8c
// 地址：0xf3eb8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3eb8c(int param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;

  uVar3 = *(ushort *)(param_1 + 2) & 0xff00;
  if (uVar3 == 0x300) {
    if ((*(ushort *)(param_1 + 2) & 0xff) == 0) {
      puVar2 = &UNK_00f5d585;
      uVar3 = 4;
      goto LAB_00f3ec1c;
    }
    _DAT_9c102904 = 1;
  }
  else if (uVar3 < 0x301) {
    if (uVar3 == 0x100) {
      puVar2 = (undefined *)0xf5d5a9;
      uVar3 = 0x12;
      goto LAB_00f3ec1c;
    }
    if (uVar3 == 0x200) {
      uVar3 = 0x20;
      puVar2 = &LAB_00f5d588_1;
      goto LAB_00f3ec1c;
    }
  }
  else {
    if (uVar3 == 0x400) {
      puVar2 = (undefined *)0xf5d592;
      uVar3 = 9;
      goto LAB_00f3ec1c;
    }
    if (uVar3 == 0x500) {
      uVar3 = 7;
      puVar2 = (undefined *)0xf5d59b;
      goto LAB_00f3ec1c;
    }
  }
  uVar3 = 0;
  puVar2 = (undefined *)0x0;
LAB_00f3ec1c:
  uVar1 = *(ushort *)(param_1 + 6);
  if (uVar3 < *(ushort *)(param_1 + 6)) {
    uVar1 = uVar3;
  }
  if (uVar1 == 0 || puVar2 == (undefined *)0x0) {
    return;
  }
  FUN_00f3eaf8(puVar2);
  return;
}
