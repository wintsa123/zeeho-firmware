// 功能：功能未能确认。读写 0x8020708d 的字节，向 0x802046af 写入字节，按 v1 是否为零选择路径，调用 0x80046634。
// 名称：FUN_80056a28
// 地址：0x80056a28
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056a28(byte *param_1)

{
  byte bVar1;
  byte bVar2;

  bRam8020708d = bRam8020708d & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    cRam802046af = cRam802046af + '\x01';
    bVar1 = 0xfe;
    bVar2 = *pbRam802018e4;
  }
  else {
    cRam802046ae = cRam802046ae + '\x01';
    if ((bRam8020708c & 8) != 0) {
      cRam802046b0 = cRam802046b0 + '\x01';
      uRam802046c4 = uRam802046c4 | 2;
      FUN_80046634(2,1,0,0);
    }
    bVar2 = 0xff;
    bVar1 = *pbRam802018e4 | 1;
  }
  *pbRam802018e4 = bVar1 & bVar2;
  return;
}
