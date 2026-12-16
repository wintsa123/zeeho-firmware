// 功能：配置字节 0x2000559c 有变化时标记第 4 组，并通过 0x802597c 登记状态 3，无变化时直接返回成功。
// 名称：FUN_080261f4
// 地址：0x80261f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080261f4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_2000559c == param_1) {
    uVar1 = 1;
  }
  else {
    DAT_2000559c = (byte)param_1;
    FUN_080240ac(4,3,1,&DAT_20005584,param_4);
    uVar1 = FUN_0802597c();
  }
  return uVar1;
}
