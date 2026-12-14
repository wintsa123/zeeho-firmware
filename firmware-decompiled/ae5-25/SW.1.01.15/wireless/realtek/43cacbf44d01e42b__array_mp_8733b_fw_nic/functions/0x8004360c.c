// 功能：暂时清除控制位 0，按状态选择掩码缓存硬件读数，首次进入时初始化一组回调，再恢复位 0。
// 名称：FUN_8004360c
// 地址：0x8004360c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004360c(void)

{
  uint uVar1;

  *pbRam802017e0 = *pbRam802017e0 & 0xfe;
  uRam80206e51 = (*puRam80201580 & uRam80201584) != 0;
  if ((bool)uRam80206e51) {
    uRam80206f78 = *puRam802015d4;
    uVar1 = uRam8020157c;
  }
  else {
    uRam80206f78 = *puRam802015d4;
    uVar1 = uRam802017e8;
  }
  uRam80206f78 = uRam80206f78 & uVar1;
  FUN_80042f0c(1,uRam80206e51);
  *puRam8020148c = *puRam8020148c | uRam80201414;
  if (cRam80206e98 == '\0') {
    FUN_80040f48();
    cRam80206e98 = '\x01';
  }
  FUN_8004102c(1);
  FUN_8004109c(1);
  FUN_80041148();
  *pbRam802017e0 = *pbRam802017e0 | 1;
  *pbRam802017d4 = *pbRam802017d4 & 0xfd;
  *puRam802014a4 = 0;
  FUN_8004224c(0);
  FUN_8004adbc(0);
  return;
}
