// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f1caac、FUN_00f1de08、FUN_00f1dee4、FUN_00f1e588，使用字符串 "logo size large then fb buffer!! "，并访问全局量 UNK_00f2ec4c，根据条件分支处理。
// 名称：FUN_00f2f1d0
// 地址：0xf2f1d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f2f024) */
/* WARNING: Removing unreachable block (ram,0x00f2f0d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2f1d0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;

  if (((_DAT_9e839408 != 0x45) && (param_3 = _DAT_9e839408 & 0xfffffffd, param_3 != 0x41)) &&
     (_DAT_9e839408 != 0xff)) {
    uVar6 = FUN_00f1caac();
    param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    param_3 = extraout_r2;
    if ((int)uVar6 == 0) {
      return;
    }
  }
  uStack_28 = 2;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uVar1 = FUN_00f1de08();
  uVar2 = FUN_00f1dee4();
  iVar3 = FUN_00f1e588();
  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    if (iVar3 == 0) {
      uVar4 = (*(code *)&UNK_00f2ec4c)(0);
    }
    else {
      uVar4 = (*(code *)&UNK_00f2ec4c)();
    }
    FUN_00f083a8(uVar2,uVar4,0);
    iVar3 = FUN_00f1e590();
    if (uVar1 < -iVar3 - 0x20U) {
      FUN_00f19ce4("logo size large then fb buffer!!\n");
      return;
    }
    FUN_00f1de58(&uStack_28,&uStack_24);
    uVar2 = uStack_24;
    iVar5 = (*(code *)&UNK_00f2ec4c)();
    FUN_00f083a8(uVar2,iVar3 + 0x20 + iVar5,-0x20 - iVar3);
    FUN_00f0572c(uStack_24,uStack_24);
  }
  else {
    FUN_00f1de58(&uStack_28,&uStack_24);
    iVar3 = FUN_00f2ec6c(uStack_24,2);
    if (_DAT_00f979e4 == -1) {
      FUN_00f19ce4("USE ERROR GEMINI_PACK.BIN\n");
    }
    if (iVar3 == -1) {
      FUN_00f57fa0(uStack_24,0,0x20);
    }
  }
  FUN_00f1def4(uStack_28);
  return;
}
