// 功能：初始化 CAN 报文下标映射，将六槽设为 0xff，再按 0x8057000 的 68 字节描述符填入两项发送和四项接收索引。
// 名称：FUN_0802ec90
// 地址：0x802ec90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ec90(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;

  DAT_20006be8 = -1;
  DAT_20006be9 = -1;
  DAT_20006bea = 0xff;
  DAT_20006beb = 0xff;
  DAT_20006bec = 0xff;
  DAT_20006bed = 0xff;
  pcVar5 = (char *)*_DAT_20006aa4;
  if (pcVar5[0x40] != '\x01') {
    cVar2 = '\0';
    pcVar4 = pcVar5;
    do {
      if ((pcVar4[2] == '\x01') && (*pcVar4 == '\0')) {
        DAT_20006be8 = cVar2;
        break;
      }
      cVar2 = cVar2 + '\x01';
      pcVar1 = pcVar4 + 0x84;
      pcVar4 = pcVar4 + 0x44;
    } while (*pcVar1 != '\x01');
    cVar2 = '\0';
    pcVar4 = pcVar5;
    do {
      if ((pcVar4[2] == '\x01') && (*pcVar4 == '\x01')) {
        DAT_20006be9 = cVar2;
        break;
      }
      cVar2 = cVar2 + '\x01';
      pcVar1 = pcVar4 + 0x84;
      pcVar4 = pcVar4 + 0x44;
    } while (*pcVar1 != '\x01');
  }
  cVar2 = pcVar5[200];
  uVar6 = 0;
  do {
    if (cVar2 != '\x01') {
      cVar3 = '\x02';
      pcVar4 = pcVar5 + 0xcc;
      do {
        if ((pcVar4[-0x42] == '\0') && ((uint)(byte)pcVar4[-0x44] == (uVar6 & 0xff))) {
          (&DAT_20006bea)[uVar6] = cVar3;
          break;
        }
        cVar3 = cVar3 + '\x01';
        pcVar1 = pcVar4 + 0x40;
        pcVar4 = pcVar4 + 0x44;
      } while (*pcVar1 != '\x01');
    }
    uVar6 = uVar6 + 1;
    if (uVar6 == 4) {
      return;
    }
  } while( true );
}
