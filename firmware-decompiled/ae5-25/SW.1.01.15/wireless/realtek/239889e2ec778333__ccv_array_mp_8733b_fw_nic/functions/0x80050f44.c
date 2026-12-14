// 功能：从命令中提取并更新速率掩码的第二组字段。
// 名称：FUN_80050f44
// 地址：0x80050f44
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050f44(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = (uint)*param_1;
  pbVar2 = (byte *)(uVar5 * 8 + iRam80201908);
  param_1 = param_1 + 3;
  pbVar4 = (byte *)(uVar5 * 8 + iRam8020190c);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != pbVar4);
  if (((uRam80207240 & 0x20) != 0) && (4 < uRam80207244)) {
    FUN_8005064c(0x80201f4c,*(undefined4 *)(uVar5 * 8 + iRam80201908));
  }
  uVar3 = *(uint *)(uVar5 * 8 + iRam80201908) & uRam802017e4;
  if (((((byte)(cRam802071ed - 1U) < 2) || (cRam802071f2 == '\x01')) || (cRam802071f2 == '\x02')) &&
     (uVar3 != 0)) {
    do {
      *puRam802014ac = 0;
      *puRam8020180c = uRam80201910;
    } while( true );
  }
  if ((cRam802071ed != '\x03') || (uVar3 < 0x400)) {
    FUN_80052ac0(uVar5);
    return;
  }
  do {
    *puRam802014ac = 0;
    *puRam8020180c = uRam80201914;
  } while( true );
}
