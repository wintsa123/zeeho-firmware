// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02ddc56c、FUN_ram_02e6c0e8、FUN_ram_02e6869e，使用字符串 "AUDIO_LOG_PATH"，根据条件分支处理。
// 名称：FUN_ram_02e5fb46
// 地址：0x2e5fb46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fb46(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  FUN_ram_02d10b6c(param_1,0,param_2);
  iVar1 = FUN_ram_02ddc56c("AUDIO_LOG_PATH",param_1,param_2);
  if (iVar1 < 1) {
    FUN_ram_02e6c0e8(param_1,"/mnt/sda1");
    FUN_ram_02e6869e("Fail to get path from runtime config, use defualt path\n");
  }
  return;
}
