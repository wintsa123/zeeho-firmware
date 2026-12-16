// 功能：检查 VHAL 同步状态，更新ABS配置字段，按条件提交信号 0x36（属性 0x2170960a，取数入口 0x8028a88）。
// 名称：FUN_0802d33c
// 地址：0x802d33c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d33c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_200069e8 & 0x3f) >> 4 != param_1) {
      DAT_200069e8 = DAT_200069e8 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8e5,"ABSConfig:%d",param_1);
      FUN_0802af30(0x36);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
