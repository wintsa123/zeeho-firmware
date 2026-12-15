// 功能：检查 VHAL 同步状态，更新问候音一字段，按条件提交信号 0x32（属性 0x21709606，取数入口 0x8028988）。
// 名称：FUN_0802cd98
// 地址：0x802cd98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802cd98(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_200069d5 & 1) != param_1) {
      DAT_200069d5 = DAT_200069d5 & 0xfe | (byte)param_1 & 1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,2000,"audioHello1Set:%d",param_1);
      FUN_0802af30(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
