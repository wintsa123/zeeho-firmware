// 功能：power_task 循环调用电源输入检查和状态处理，每轮延时 5 个计时单位。
// 名称：FUN_0803f57c
// 地址：0x803f57c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f57c(void)

{
  FUN_080206f0(4,&DAT_080598f8,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerManageTask.c"
               ,0x2a,"powerManageTask Running");
  do {
    FUN_0803f7fc();
    FUN_0803faa0();
    FUN_0803b908(5);
  } while( true );
}
