// 功能：暂时清除控制位 0，按状态选择掩码缓存硬件读数，首次进入时初始化一组回调，再恢复位 0。
// 名称：FUN_8004360c
// 地址：0x8004360c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004360c(void)

{
  uint uVar1;

  *pbRam802017e8 = *pbRam802017e8 & 0xfe;
  uRam80206e69 = (*puRam80201588 & uRam8020158c) != 0;
  if ((bool)uRam80206e69) {
    uRam80206f90 = *puRam802015dc;
    uVar1 = uRam80201584;
  }
  else {
    uRam80206f90 = *puRam802015dc;
    uVar1 = uRam802017f0;
  }
  uRam80206f90 = uRam80206f90 & uVar1;
  FUN_80042f0c(1,uRam80206e69);
  *puRam80201494 = *puRam80201494 | uRam8020141c;
  if (cRam80206eb0 == '\0') {
    FUN_80040f48();
    cRam80206eb0 = '\x01';
  }
  FUN_8004102c(1);
  FUN_8004109c(1);
  FUN_80041148();
  *pbRam802017e8 = *pbRam802017e8 | 1;
  *pbRam802017dc = *pbRam802017dc & 0xfd;
  *puRam802014ac = 0;
  FUN_8004224c(0);
  FUN_8004adbc(0);
  return;
}
