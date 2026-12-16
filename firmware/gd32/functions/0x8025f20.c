// 功能：复用启动选项变更处理段，更新状态标志并触发配置同步。
// 名称：FUN_08025f20
// 地址：0x8025f20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025f20(byte param_1)

{
  DAT_20005584 = DAT_20005584 & 0xf3 | (param_1 & 3) << 2;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa9e,"PwKeySet:%d",param_1 & 3);
  FUN_080240ac(4,3,1);
  FUN_0802597c();
  FUN_08022cf4();
  return;
}
