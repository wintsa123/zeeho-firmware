// 功能：记录自身的奇地址，串行执行 ROM 调用与八个本地初始化调用，按 0x28 步长置位表项后转入常驻处理。
// 名称：FUN_800400c8
// 地址：0x800400c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800400c8(void)

{
  char *pcVar1;
  byte *pbVar2;

  *puRam8020180c = 0x800400c9;
  func_0x80003aa0();
  FUN_8004cfbc();
  FUN_8004c658();
  FUN_8004c75c();
  FUN_8004ce00();
  FUN_8004c7c4();
  FUN_8004ce48();
  FUN_8004d6e4();
  FUN_8004c6f4();
  *puRam802017d4 = *puRam802017d4 | 0x8000;
  pcVar1 = pcRam802018b8;
  *pbRam802018b0 = *pbRam802018b0 | 0x80;
  *pbRam802018b4 = *pbRam802018b4 | 2;
  *pcVar1 = cRam802071f4 + 'x';
  if (cRam80206638 == '\x01') {
    *puRam802018bc = 0;
    *puRam802018c0 = 2;
    *pbRam802018c4 = *pbRam802018c4 | 1;
  }
  *puRam802017d4 = *puRam802017d4 | 1;
  pbVar2 = pbRam802018c8;
  do {
    *pbVar2 = *pbVar2 | 0x40;
    pbVar2 = pbVar2 + 0x28;
  } while (pbRam802018cc != pbVar2);
  func_0x80017c0c();
  FUN_80045ba0(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
