// 功能：同步就绪后更新 0x20006a8e 的位 2 至 3，提交 BSD 功能状态到信号 0x41，与盲区指示灯报文分开。
// 名称：FUN_0802e004
// 地址：0x802e004
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802e004(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a8e & 0xf) >> 2 != param_1) {
      DAT_20006a8e = DAT_20006a8e & 0xf3 | (byte)((param_1 & 3) << 2);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xbc4,"BSDStatus=%d",param_1);
      FUN_0802af30(0x41);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
