// 功能：同步就绪后按条件更新 tireMatch_R（0x20007aa2），提交信号 0x8（属性 0x27400026）。
// 名称：FUN_0802d7cc
// 地址：0x802d7cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d7cc(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 != DAT_20007aa2 >> 6) || (param_2 == 1)) {
      DAT_20007aa2 = DAT_20007aa2 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x9c9,"tireMatch_R=%d",param_1);
      FUN_0802af30(8);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
