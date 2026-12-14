// 功能：依据记录使能与波束成形控制字段更新记录状态。
// 名称：FUN_80052740
// 地址：0x80052740
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052740(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (cRam80207617 != '\0') {
    FUN_800526a0(param_1,*(undefined1 *)(param_1 + 0x80207612));
    if ((uRam80207240 & 0x10) != 0) {
      FUN_8005064c(0x80202188,param_1,*(undefined1 *)(param_1 + 0x80207612));
    }
  }
  return;
}
