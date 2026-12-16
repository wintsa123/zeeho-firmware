// 功能：NFC 退出准备状态处理，事件 0x28 时清除两个请求字段并记录退出信息。
// 名称：FUN_08048334
// 地址：0x8048334
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048334(undefined4 param_1,int param_2)

{
  if (param_2 == 0x28) {
    FUN_0801c4f4(0);
    FUN_0801c500(0);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x1eb,"NFCA_exitPrepareNormal");
    return;
  }
  return;
}
