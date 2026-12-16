// 功能：记录自身的奇地址，串行执行 ROM 调用与八个本地初始化调用，按 0x28 步长置位表项后转入常驻处理。
// 名称：FUN_800400c8
// 地址：0x800400c8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800400c8(void)

{
  char *pcVar1;
  byte *pbVar2;

  *puRam80201804 = 0x800400c9;
  func_0x80003aa0();
  FUN_8004cfbc();
  FUN_8004c658();
  FUN_8004c75c();
  FUN_8004ce00();
  FUN_8004c7c4();
  FUN_8004ce48();
  FUN_8004d6c4();
  FUN_8004c6f4();
  *puRam802017cc = *puRam802017cc | 0x8000;
  pcVar1 = pcRam802018b0;
  *pbRam802018a8 = *pbRam802018a8 | 0x80;
  *pbRam802018ac = *pbRam802018ac | 2;
  *pcVar1 = cRam802071dc + 'x';
  if (cRam80206620 == '\x01') {
    *puRam802018b4 = 0;
    *puRam802018b8 = 2;
    *pbRam802018bc = *pbRam802018bc | 1;
  }
  *puRam802017cc = *puRam802017cc | 1;
  pbVar2 = pbRam802018c0;
  do {
    *pbVar2 = *pbVar2 | 0x40;
    pbVar2 = pbVar2 + 0x28;
  } while (pbRam802018c4 != pbVar2);
  func_0x80017c68();
  FUN_80045ba0(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
