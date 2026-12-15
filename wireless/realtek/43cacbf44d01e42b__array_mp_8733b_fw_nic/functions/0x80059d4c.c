// 功能：输入为零时采用 40，随后将 20、40、80 分别映射为 1、2、3，其他值仅更新缓存。
// 名称：FUN_80059d4c
// 地址：0x80059d4c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059d4c(int param_1)

{
  if (param_1 == 0) {
    iRam8020a710 = 0x28;
  }
  else {
    iRam8020a710 = param_1;
  }
  if (iRam8020a710 == 0x28) {
    uRam80204c10 = 2;
    return;
  }
  if (iRam8020a710 == 0x50) {
    uRam80204c10 = 3;
  }
  else if (iRam8020a710 == 0x14) {
    uRam80204c10 = 1;
    return;
  }
  return;
}
