// 功能：检查 VHAL 同步状态，更新NFC操作提示字段，按条件提交 POPUP_WINDOWS 信号。
// 名称：FUN_0802bf70
// 地址：0x802bf70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802bf70(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_200069cc & 0x3f) >> 2 != param_1) {
      DAT_200069cc = DAT_200069cc & 0xc3 | (byte)((param_1 & 0xf) << 2);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x526,"nfcOperater:%d",param_1);
      FUN_0802af30(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
