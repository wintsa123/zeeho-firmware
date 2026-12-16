// 功能：巡航超越配置的超时回调，等待时清零请求字段并记录反馈。
// 名称：FUN_08040b8c
// 地址：0x8040b8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040b8c(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((char)DAT_2000e62c < '\0') {
    FUN_0801c274(0);
  }
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b6a8();
    FUN_0802248c();
    if ((char)DAT_2000e62c < '\0') {
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2fd,"MCU_CrsOvrdFctSetFb=%d",uVar2);
    }
  }
  DAT_2000e62c = DAT_2000e62c & 0x7f;
  return;
}
