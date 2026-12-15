// 功能：同步就绪后更新 0x20006a8e 的位 4 至 5，提交 RCW 功能状态到信号 0x41，与预警灯报文分开。
// 名称：FUN_0802e068
// 地址：0x802e068
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802e068(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a8e & 0x3f) >> 4 != param_1) {
      DAT_20006a8e = DAT_20006a8e & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xbd5,"RCWStatus=%d",param_1);
      FUN_0802af30(0x41);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
