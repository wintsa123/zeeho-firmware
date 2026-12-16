// 功能：串行发送入口，活动状态为零时把请求转交 0x802049a，忙时返回 2。
// 名称：FUN_0801e944
// 地址：0x801e944
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801e944(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (_DAT_2000017c == 0) {
    uVar1 = FUN_0802049a(_DAT_20000178,param_1,param_2,0x2000016c,param_4);
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
