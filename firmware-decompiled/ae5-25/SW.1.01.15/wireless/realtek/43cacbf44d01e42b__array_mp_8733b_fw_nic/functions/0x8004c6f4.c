// 功能：经 0x802004e0 读取偏移 0x1fe 的字节，将低四位 10 至 14 对应到 5 至 1，其他情况保持 0。
// 名称：FUN_8004c6f4
// 地址：0x8004c6f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c6f4(void)

{
  byte abStack_10 [12];

  uRam802071dc = 0;
  uRam802071db = uRam802071d9;
  (*pcRam802004e0)(0x1fe,abStack_10);
  switch(abStack_10[0] & 0xf) {
  case 10:
    uRam802071dc = 5;
    break;
  case 0xb:
    uRam802071dc = 4;
    break;
  case 0xc:
    uRam802071dc = 3;
    break;
  case 0xd:
    uRam802071dc = 2;
    break;
  case 0xe:
    uRam802071dc = 1;
  }
  return;
}
