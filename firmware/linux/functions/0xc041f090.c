// 功能：构建内核 taint 状态字符串：无 taint 返回 "Not tainted"，有则按位拼接 "Tainted: " 与标志字符表。
// 名称：print_tainted
// 地址：0xc041f090
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * print_tainted(void)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;

  if (_DAT_c0837ba8 == 0) {
    DAT_c0837fd8 = 'N';
    DAT_c0837fd8_1._0_1_ = 'o';
    DAT_c0837fd8_1._1_1_ = 't';
    DAT_c0837fd8_1._2_1_ = ' ';
    DAT_c0837fdc = 't';
    DAT_c0837fdc_1._0_1_ = 'a';
    DAT_c0837fdc_1._1_1_ = 'i';
    DAT_c0837fdc_1._2_1_ = 'n';
    DAT_c0837fe0 = 't';
    DAT_c0837fe1 = 'e';
    DAT_c0837fe2 = 'd';
    DAT_c0837fe0_1._2_1_ = '\0';
    return &DAT_c0837fd8;
  }
  pbVar4 = &UNK_c06cfe40;
  uVar3 = 0;
  DAT_c0837fd8 = 'T';
  DAT_c0837fd8_1._0_1_ = 'a';
  DAT_c0837fd8_1._1_1_ = 'i';
  DAT_c0837fd8_1._2_1_ = 'n';
  DAT_c0837fdc = 't';
  DAT_c0837fdc_1._0_1_ = 'e';
  DAT_c0837fdc_1._1_1_ = 'd';
  DAT_c0837fdc_1._2_1_ = ':';
  _DAT_c0837fe0 = CONCAT22(_DAT_c0837fe2,0x20);
  pbVar1 = &DAT_c0837fe1;
  while( true ) {
    if ((int)((*(uint *)(&DAT_c0837ba8 + ((int)uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
      bVar2 = pbVar4[1];
    }
    else {
      bVar2 = pbVar4[2];
    }
    *pbVar1 = bVar2;
    if (pbVar4 == &UNK_c06cfe6d) break;
    pbVar4 = pbVar4 + 3;
    uVar3 = (uint)*pbVar4;
    pbVar1 = pbVar1 + 1;
  }
  DAT_c0837ff1 = 0;
  return &DAT_c0837fd8;
}
