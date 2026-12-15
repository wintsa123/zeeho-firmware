// 功能：处理版本信息请求并记录请求状态。
// 名称：FUN_08046770
// 地址：0x8046770
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046770(void)

{
  int iVar1;

  iVar1 = FUN_0801bebc();
  if (iVar1 == 1) {
    FUN_0801c06c(6);
    FUN_0801c0d0(6);
    FUN_0801c490(6);
    FUN_0801c0c0(6);
    FUN_0801c31c(6);
    FUN_0801d268(6);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2e5b,"request VersInfoReq");
  }
  return;
}
