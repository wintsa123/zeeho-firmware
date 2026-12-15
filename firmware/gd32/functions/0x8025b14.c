// 功能：处理 NFC 标识记录的删除并更新配置。
// 名称：FUN_08025b14
// 地址：0x8025b14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08025b14(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 - 1U & 0xff;
  if (uVar2 < 3) {
    iVar1 = *(int *)(&DAT_20005588 + uVar2 * 4);
    if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x6bb,"del nfcID%d:%X,1",uVar2,iVar1);
      *(undefined4 *)(&DAT_20005588 + uVar2 * 4) = 0xffffffff;
      iVar1 = FUN_0802597c();
      if (iVar1 == 1) {
        FUN_080240ac(1,3);
        FUN_080240ac(4,3,1);
      }
      else {
        param_1 = 0xf;
      }
    }
    else {
      param_1 = 0xf;
    }
  }
  else {
    param_1 = 0xf;
  }
  return param_1;
}
