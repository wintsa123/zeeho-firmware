// 功能：同步就绪后按条件更新 CustBtnModeSet（0x20006a24），提交信号 0x3c（属性 0x21707073）。
// 名称：FUN_0802d528
// 地址：0x802d528
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d528(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a24 & 0x3f) >> 4 != param_1) {
      DAT_20006a24 = DAT_20006a24 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x94d,"CustBtnModeSet:%d",param_1);
      FUN_0802af30(0x3c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
