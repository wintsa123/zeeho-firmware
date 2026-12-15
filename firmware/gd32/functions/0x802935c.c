// 功能：检查 VHAL 同步状态，按条件提交 WEATHER_STRING 信号，涉及缓存 0x20005ba0。
// 名称：FUN_0802935c
// 地址：0x802935c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0802935c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    DAT_20005ba0 = (undefined1)param_2;
    FUN_0802028c(0x20005ba1,param_1,param_2);
    FUN_0802af30(0x3e);
  }
  return iVar1 == 1;
}
