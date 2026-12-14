// 功能：依据记录使能与波束成形控制字段更新记录状态。
// 名称：FUN_80052720
// 地址：0x80052720
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052720(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (cRam802075ff != '\0') {
    FUN_80052680(param_1,*(undefined1 *)(param_1 + 0x802075fa));
    if ((uRam80207228 & 0x10) != 0) {
      FUN_8005062c(0x8020216c,param_1,*(undefined1 *)(param_1 + 0x802075fa));
    }
  }
  return;
}
