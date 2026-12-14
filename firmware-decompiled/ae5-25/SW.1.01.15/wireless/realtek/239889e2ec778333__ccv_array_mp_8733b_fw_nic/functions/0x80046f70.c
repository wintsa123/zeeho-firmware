// 功能：功能未能确认。读取 0x80201a64 的字，写入 v1+0x0 指向的字节，比较 a0 与 1。
// 名称：FUN_80046f70
// 地址：0x80046f70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046f70(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;

  *pbRam80201a64 = *pbRam80201a64 & 0xfb;
  *pbRam80201a3c = *pbRam80201a3c & 0xf3;
  *pbRam80201a68 = *pbRam80201a68 & 0xf3;
  *pbRam80201a6c = *pbRam80201a6c | 0xc;
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      *pbRam80201a70 = *pbRam80201a70 & 0xfb;
      return;
    }
    bVar2 = 4;
    bVar1 = *pbRam80201a70;
  }
  else {
    if (param_1 != '\x01') {
      return;
    }
    if (param_2 == '\0') {
      *pbRam80201a70 = *pbRam80201a70 & 0xf7;
      return;
    }
    bVar2 = 8;
    bVar1 = *pbRam80201a70;
  }
  *pbRam80201a70 = bVar1 | bVar2;
  return;
}
