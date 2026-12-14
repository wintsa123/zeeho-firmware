// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfeff、0xfbff、0x8000。
// 名称：FUN_8004d5b8
// 地址：0x8004d5b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d5b8(void)

{
  ushort *puVar1;
  uint uVar2;
  undefined1 uVar3;

  uVar2 = *puRam80201bd4 >> 0x14 & 3;
  if (uVar2 == 1) {
    *puRam80201bdc = 0;
    *puRam80201be0 = 0x2d;
    *puRam80201be4 = 0x31;
    uVar3 = 1;
  }
  else if (uVar2 == 0) {
    *puRam80201bdc = 0;
    *puRam80201be0 = 0x5a;
    *puRam80201be4 = 0x62;
    uVar3 = 2;
  }
  else {
    *puRam80201bdc = 0x80;
    *puRam80201be0 = 0x96;
    *puRam80201be4 = 0x98;
    uVar3 = 0;
  }
  *puRam80201be8 = uVar3;
  puVar1 = puRam80201bec;
  *(byte *)puRam80201bec = (byte)*puRam80201bec & 0xf7;
  *puVar1 = *puVar1 & 0xfeff;
  *pbRam80201bf0 = *pbRam80201bf0 | 1;
  *puRam80201bf4 = *puRam80201bf4 & 0xfbff;
  *puRam80201bf8 = *puRam80201bf8 & uRam80201bfc | uRam80201c00;
  *puRam80201c04 = 0x8000;
  *puRam80201c08 = *puRam80201c08 | uRam80201c0c;
  return;
}
