// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10cc4、FUN_ram_02d10c98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e04836
// 地址：0x2e04836
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04836(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  iVar4 = 0;
  uVar5 = 0;
  uVar3 = 0;
  do {
    uVar6 = FUN_ram_02d10cc4(*(undefined1 *)(param_1 + iVar4),0,(7 - iVar4) * 8);
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 | (uint)uVar6;
    uVar3 = uVar3 | (uint)((ulonglong)uVar6 >> 0x20);
  } while (iVar4 != 8);
  uVar2 = uVar3 >> 0x14 & 0x7ff;
  if (uVar2 != 0x7ff) {
    iVar4 = uVar3 * 0x1000000 + 0x100000;
    if (0x432 < uVar2) {
      uVar1 = FUN_ram_02d10cc4(uVar5,iVar4,uVar2 - 0x433);
      return uVar1;
    }
    if ((uVar2 - 0x3ff < uVar2) && (uVar2 - 0x3ff < 0x34)) {
      uVar1 = FUN_ram_02d10c98(uVar5,iVar4,0x433 - uVar2);
      return uVar1;
    }
  }
  return 0;
}
