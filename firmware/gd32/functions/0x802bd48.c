// 功能：同步就绪后按条件更新 interactionEgg（0x200069b1），提交信号 0x2e（属性 0x21709601）。
// 名称：FUN_0802bd48
// 地址：0x802bd48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802bd48(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_200069b1 != param_1) {
      DAT_200069b1 = (byte)param_1;
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x4c0,"interactionEgg:%d",param_1);
      FUN_0802af30(0x2e);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
