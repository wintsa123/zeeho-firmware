// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f1deb8、FUN_00f2fb0c、FUN_00f57d7c、FUN_00f2fb3c，使用字符串 "CustomerVersion"，并访问全局量 LAB_00f2fe84，根据条件分支处理。
// 名称：FUN_00f2fca0
// 地址：0xf2fca0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f2fca0(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];

  FUN_00f57fa0(auStack_90,0,0x40);
  FUN_00f57fa0(auStack_50,0,0x40);
  FUN_00f1deb8(&local_94);
  FUN_00f57fa0(auStack_90,0,0x40);
  iVar1 = FUN_00f2fb0c(0x3406000,0x400,"CustomerVersion",auStack_50);
  if (iVar1 == 0) {
    FUN_00f57d7c(auStack_50,"<Unkown>");
  }
  FUN_00f2fb3c(local_94,0x8c,0x32,0xff7faf00,"Old CustomerVersion:");
  FUN_00f2fb3c(local_94,0x1dc,0x32,0xff00af00,auStack_50);
  FUN_00f57fa0(auStack_90,0,0x40);
  iVar1 = FUN_00f2fb0c(0x3406000,0x400,"SdkPublishVersion",auStack_90);
  if (iVar1 == 0) {
    FUN_00f57d7c(auStack_90,"<Unkown>");
  }
  FUN_00f2fb3c(local_94,0x8c,0x72,0xff7faf00,"Old SdkPublishVersion:");
  FUN_00f2fb3c(local_94,0x1fc,0x72,0xff00af00,auStack_90);
  FUN_00f57fa0(auStack_90,0,0x40);
  iVar1 = FUN_00f2fb0c(0x3406400,0x400,"CustomerVersion",auStack_90);
  if (iVar1 == 0) {
    FUN_00f57d7c(auStack_90,"<Unkown>");
  }
  FUN_00f2fb3c(local_94,0x8c,0x186,0xffaf7f00,"New CustomerVersion:");
  FUN_00f2fb3c(local_94,0x1dc,0x186,0xff0000ff,auStack_90);
  iVar1 = FUN_00f19658("checksum_never_erased");
  if (iVar1 != 0) {
    iVar2 = FUN_00f57e40(auStack_50,auStack_90);
    if (iVar2 == 0) {
      FUN_00f57fa0(auStack_90,0,0x40);
      iVar2 = FUN_00f0ec40("checksum_never_erased",auStack_90);
      if ((0 < iVar2) && (iVar1 = FUN_00f57e40(iVar1,auStack_90), iVar1 == 0)) goto LAB_00f2fe84;
    }
    FUN_00f0a0c4("setenv isp_force_erase yes",0);
  }
LAB_00f2fe84:
  FUN_00f57fa0(auStack_90,0,0x40);
  iVar1 = FUN_00f2fb0c(0x3406400,0x400,"SdkPublishVersion",auStack_90);
  if (iVar1 == 0) {
    FUN_00f57d7c(auStack_90,"<Unkown>");
  }
  FUN_00f2fb3c(local_94,0x8c,0x1c6,0xffaf7f00,"New SdkPublishVersion:");
  FUN_00f2fb3c(local_94,0x1fc,0x1c6,0xff0000ff,auStack_90);
  FUN_00f57fa0(auStack_90,0,0x40);
  iVar1 = FUN_00f2fb0c(0x3406400,0x400,"GEMINI_BUILD_TIME",auStack_90);
  if (iVar1 == 0) {
    FUN_00f57d7c(auStack_90,"<Unkown>");
  }
  FUN_00f2fb3c(local_94,0x8c,0x1ea,0xffaf7f00,"Build Time:");
  FUN_00f2fb3c(local_94,0x1fc,0x1ea,0xff0000ff,auStack_90);
  return;
}
