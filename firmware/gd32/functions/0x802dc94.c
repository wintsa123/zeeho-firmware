// 功能：同步就绪后按条件更新 TCS_OFF（0x200069cf），提交信号 0x31（属性 0x21709605）。
// 名称：FUN_0802dc94
// 地址：0x802dc94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802dc94(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    if (-((int)((uint)DAT_200069cf << 0x1c) >> 0x1f) == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_200069cf = DAT_200069cf & 0xf7 | (byte)((param_1 & 1) << 3);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xb0e,"TCS_OFF=%d",param_1);
      FUN_0802af30(0x31);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
