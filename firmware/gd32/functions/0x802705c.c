// 功能：比较读回数据与写入内容，处理不一致及重写请求。
// 名称：FUN_0802705c
// 地址：0x802705c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802705c(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_20005740;
  if (DAT_20005730 == '\x01') {
    DAT_20005730 = '\0';
    iVar1 = FUN_080202b2(0x200056ac,0x200056ec,*(undefined2 *)(&DAT_0805244e + uVar2 * 8));
    if (iVar1 == 0) {
      FUN_08038410(uVar2,2);
      DAT_2000576c = 1;
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x185a,"EEP-%s:rewrite %d,read and write is different",
                   *(undefined4 *)(uVar2 * 4 + 0x200001b4),_DAT_2000572e);
      _DAT_2000572e = _DAT_2000572e + 1;
      if (_DAT_2000572e < 3) {
        DAT_2000576c = 2;
      }
      else {
        FUN_08038410(DAT_20005740,3);
        DAT_2000576c = 1;
      }
    }
  }
  else {
    _DAT_2000576e = _DAT_2000576e + 1;
    if (9 < _DAT_2000576e) {
      _DAT_2000572c = _DAT_2000572c + 1;
      if (_DAT_2000572c < 3) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1874,"EEP-%s:reread %d",*(undefined4 *)(uVar2 * 4 + 0x200001b4),
                     _DAT_2000572c);
        DAT_2000576c = 4;
      }
      else {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x186f,"EEP-%s:reread fail",*(undefined4 *)(uVar2 * 4 + 0x200001b4));
        DAT_2000576c = 1;
      }
    }
  }
  return;
}
