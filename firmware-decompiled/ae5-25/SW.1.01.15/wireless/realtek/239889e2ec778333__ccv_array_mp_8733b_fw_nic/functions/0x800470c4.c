// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047044、FUN_80047068、FUN_8004709c，根据条件分支处理。
// 名称：FUN_800470c4
// 地址：0x800470c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800470c4(byte param_1,uint param_2,undefined1 param_3)

{
  if ((param_1 < 2) && ((param_2 & 0xff) < 0x14)) {
    FUN_80047044(param_1,*(undefined4 *)(iRam802046d4 + (param_2 & 0xff) * 4 + 4));
    FUN_80047068(param_1);
    FUN_8004709c(param_3);
  }
  return;
}
