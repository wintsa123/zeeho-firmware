// 功能：功能未能确认。读写 0x80207075 的字节，向 0x80204697 写入字节，按 v1 是否为零选择路径，调用 0x80046634。
// 名称：FUN_80056a08
// 地址：0x80056a08
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056a08(byte *param_1)

{
  byte bVar1;
  byte bVar2;

  bRam80207075 = bRam80207075 & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    cRam80204697 = cRam80204697 + '\x01';
    bVar1 = 0xfe;
    bVar2 = *pbRam802018dc;
  }
  else {
    cRam80204696 = cRam80204696 + '\x01';
    if ((bRam80207074 & 8) != 0) {
      cRam80204698 = cRam80204698 + '\x01';
      uRam802046ac = uRam802046ac | 2;
      FUN_80046634(2,1,0,0);
    }
    bVar2 = 0xff;
    bVar1 = *pbRam802018dc | 1;
  }
  *pbRam802018dc = bVar1 & bVar2;
  return;
}
