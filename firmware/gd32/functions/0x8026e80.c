// 功能：根据当前配置块查表取得长度并准备写入，数据未就绪时记录并退出该次处理。
// 名称：FUN_08026e80
// 地址：0x8026e80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026e80(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_20005740;
  if (*(ushort *)(&DAT_0805244e + uVar2 * 8) < 0x40) {
    FUN_0802028c(0x200056ec,*(undefined4 *)(&DAT_08052450 + uVar2 * 8));
    iVar1 = FUN_080324ec((&DAT_0805244c)[uVar2 * 8],0x200056ec);
    if (iVar1 == 0) {
      DAT_2000573f = 0;
      _DAT_20005770 = 0;
      DAT_2000576c = 3;
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x180b,"EEP-%s:write data is unready,exit the writing",
                   *(undefined4 *)((uint)DAT_20005740 * 4 + 0x200001b4));
      DAT_2000576c = 1;
    }
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1818,"EEP-%s:error: len=%d is greater %d",
                 *(undefined4 *)(uVar2 * 4 + 0x200001b4),*(ushort *)(&DAT_0805244e + uVar2 * 8),0x40
                );
    DAT_2000576c = 1;
  }
  return;
}
