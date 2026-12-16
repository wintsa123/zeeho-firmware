// 功能：处理自定义按键短按第二项的保存请求，按分支调用配置例程 0x8023988。
// 名称：FUN_08040484
// 地址：0x8040484
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040484(undefined4 param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1fc9,"save ShoPrsCustBtnSet2=%d",param_1);
  FUN_08023988(param_1);
  return;
}
