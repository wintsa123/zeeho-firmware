// 功能：从命令中提取并更新速率掩码的第二组字段。
// 名称：FUN_80050f24
// 地址：0x80050f24
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050f24(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = (uint)*param_1;
  pbVar2 = (byte *)(uVar5 * 8 + iRam80201900);
  param_1 = param_1 + 3;
  pbVar4 = (byte *)(uVar5 * 8 + iRam80201904);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != pbVar4);
  if (((uRam80207228 & 0x20) != 0) && (4 < uRam8020722c)) {
    FUN_8005062c(0x80201f30,*(undefined4 *)(uVar5 * 8 + iRam80201900));
  }
  uVar3 = *(uint *)(uVar5 * 8 + iRam80201900) & uRam802017dc;
  if (((((byte)(cRam802071d5 - 1U) < 2) || (cRam802071da == '\x01')) || (cRam802071da == '\x02')) &&
     (uVar3 != 0)) {
    do {
      *puRam802014a4 = 0;
      *puRam80201804 = uRam80201908;
    } while( true );
  }
  if ((cRam802071d5 != '\x03') || (uVar3 < 0x400)) {
    FUN_80052aa0(uVar5);
    return;
  }
  do {
    *puRam802014a4 = 0;
    *puRam80201804 = uRam8020190c;
  } while( true );
}
