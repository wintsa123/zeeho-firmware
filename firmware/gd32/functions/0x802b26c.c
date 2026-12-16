// 功能：同步就绪后按条件更新 insPwrCns（0x2000698e），提交信号 0x2c（属性 0x2170952d）。
// 名称：FUN_0802b26c
// 地址：0x802b26c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802b26c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_2000698e != param_1) {
      _DAT_2000698e = (ushort)param_1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x11a,"insPwrCns=%d",param_1 - 30000);
      FUN_0802af30(0x2c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
