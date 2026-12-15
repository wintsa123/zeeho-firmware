// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、state、FUN_ram_02d1adb8、FUN_ram_02e5c9a4，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e76780，根据条件分支处理。
// 名称：FUN_ram_02e52654
// 地址：0x2e52654
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52654(uint param_1)

{
  undefined *puVar1;
  int unaff_gp;
  undefined *local_20 [2];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  local_20[0] = &DAT_ram_02e76780;
  local_20[1] = &DAT_ram_02e8da44;
  if (1 < param_1) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Asr_State");
    FUN_ram_02e6869e("[Err]invalid ASR state (%d)/n",param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff9;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Asr_State");
  puVar1 = local_20[param_1];
  FUN_ram_02e6869e("%s ASR \n",puVar1);
  if (param_1 == 0) {
    FUN_ram_02e5c9a4(6);
    FUN_ram_02e4f4a6(unaff_gp + 0x1100);
  }
  else {
    FUN_ram_02e4ef1e(unaff_gp + 0x1100);
    FUN_ram_02e5ca60(6);
  }
  FUN_ram_02e5cf44(0,10,param_1 & 0xffff,0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Asr_State");
  FUN_ram_02e6869e("%s ASR done\n",puVar1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
