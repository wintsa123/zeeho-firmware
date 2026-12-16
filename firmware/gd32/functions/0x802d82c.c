// 功能：同步就绪后按条件更新 tireTemp_F（0x20007aaa），提交信号 0x9（属性 0x27400027）。
// 名称：FUN_0802d82c
// 地址：0x802d82c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d82c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_2 == 0) {
      if (DAT_20007aaa == param_1) {
        return 1;
      }
    }
    else if (param_2 != 1) {
      return 1;
    }
    DAT_20007aaa = (byte)param_1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                 ,0x9db,"tireTemp_F=%d",param_1);
    FUN_0802af30(9);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
