// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f1de08、FUN_00f1dee4、FUN_00f1e588、FUN_00f19ce4，使用字符串 "logo number large then logo list!! "，根据条件分支处理。
// 名称：FUN_00f2f218
// 地址：0xf2f218
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f2f02c) */
/* WARNING: Removing unreachable block (ram,0x00f2f05c) */
/* WARNING: Removing unreachable block (ram,0x00f2f048) */
/* WARNING: Removing unreachable block (ram,0x00f2f06c) */
/* WARNING: Removing unreachable block (ram,0x00f2f094) */
/* WARNING: Removing unreachable block (ram,0x00f2f0d4) */
/* WARNING: Removing unreachable block (ram,0x00f2f0d8) */
/* WARNING: Removing unreachable block (ram,0x00f2f0e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2f218(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_28 = 3;
  uStack_24 = param_2;
  uStack_20 = param_3;
  FUN_00f1de08();
  FUN_00f1dee4();
  FUN_00f1e588();
  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    FUN_00f19ce4("logo number large then logo list!!\n");
  }
  else {
    FUN_00f1de58(&uStack_28,&uStack_24);
    iVar1 = FUN_00f2ec6c(uStack_24,3);
    if (_DAT_00f979e4 == -1) {
      FUN_00f19ce4("USE ERROR GEMINI_PACK.BIN\n");
    }
    if (iVar1 == -1) {
      FUN_00f57fa0(uStack_24,0,0x20);
    }
    FUN_00f1def4(uStack_28);
  }
  return;
}
