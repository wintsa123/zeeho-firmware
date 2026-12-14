// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047530、FUN_80047a2c、FUN_800479c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047a40
// 地址：0x80047a40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047a40(undefined4 param_1)

{
  if (1 < (byte)(*pcRam802046e8 - 2U)) {
    FUN_80047530(8);
  }
  if (*(char *)(iRam802046d8 + 1) == '\0') {
    FUN_80047a2c(param_1);
  }
  else {
    FUN_800479c8(param_1);
  }
  return;
}
