// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfeff、0xfbff、0x8000。
// 名称：FUN_8004d598
// 地址：0x8004d598
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d598(void)

{
  ushort *puVar1;
  uint uVar2;
  undefined1 uVar3;

  uVar2 = *puRam80201bcc >> 0x14 & 3;
  if (uVar2 == 1) {
    *puRam80201bd4 = 0;
    *puRam80201bd8 = 0x2d;
    *puRam80201bdc = 0x31;
    uVar3 = 1;
  }
  else if (uVar2 == 0) {
    *puRam80201bd4 = 0;
    *puRam80201bd8 = 0x5a;
    *puRam80201bdc = 0x62;
    uVar3 = 2;
  }
  else {
    *puRam80201bd4 = 0x80;
    *puRam80201bd8 = 0x96;
    *puRam80201bdc = 0x98;
    uVar3 = 0;
  }
  *puRam80201be0 = uVar3;
  puVar1 = puRam80201be4;
  *(byte *)puRam80201be4 = (byte)*puRam80201be4 & 0xf7;
  *puVar1 = *puVar1 & 0xfeff;
  *pbRam80201be8 = *pbRam80201be8 | 1;
  *puRam80201bec = *puRam80201bec & 0xfbff;
  *puRam80201bf0 = *puRam80201bf0 & uRam80201bf4 | uRam80201bf8;
  *puRam80201bfc = 0x8000;
  *puRam80201c00 = *puRam80201c00 | uRam80201c04;
  return;
}
