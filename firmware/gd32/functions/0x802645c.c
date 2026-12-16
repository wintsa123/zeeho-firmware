// 功能：处理上次充电时间、浮充时间与充电量的存储记录。
// 名称：FUN_0802645c
// 地址：0x802645c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802645c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (((_DAT_20005686 == param_1) && (_DAT_2000568a == param_2)) && (DAT_2000568e == param_3)) {
    return 1;
  }
  DAT_2000568e = (byte)param_3;
  _DAT_20005686 = param_1;
  _DAT_2000568a = param_2;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x18a,"LastCharge(Time:%d,FloatTime:%d,Volume:%d)",param_1,param_2,param_3);
  uVar1 = FUN_080262ac();
  return uVar1;
}
