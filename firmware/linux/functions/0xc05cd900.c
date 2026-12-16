// 功能：解析 usb-storage quirks 字符串（vid:pid:flags 形式），按设备 VID/PID 匹配并把标志位合并到 us->flags。
// 名称：usb_stor_adjust_quirks
// 地址：0xc05cd900
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_adjust_quirks(int param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  char cVar6;
  byte bVar7;
  char *pcStack_14;

  uVar1 = *(ushort *)(param_1 + 0x1b0);
  uVar2 = *(ushort *)(param_1 + 0x1b2);
  pcStack_14 = "1567:8902:r,1234:ffff:n";
  do {
    if (*pcStack_14 == '\0') {
      return;
    }
    uVar3 = simple_strtoul(pcStack_14,&pcStack_14,0x10);
    cVar6 = *pcStack_14;
    pcVar4 = pcStack_14;
    if ((uVar1 == uVar3) && (cVar6 == ':')) {
      uVar3 = simple_strtoul(pcStack_14 + 1,&pcStack_14,0x10);
      cVar6 = *pcStack_14;
      pcVar4 = pcStack_14;
      if ((uVar2 == uVar3) && (cVar6 == ':')) {
        pbVar5 = (byte *)(pcStack_14 + 1);
        bVar7 = pcStack_14[1];
        if (bVar7 == 0x2c || bVar7 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          do {
            switch(bVar7 | 0x20) {
            case 0x61:
              uVar3 = uVar3 | 0x8000;
              break;
            case 0x62:
              uVar3 = uVar3 | 0x20000;
              break;
            case 99:
              uVar3 = uVar3 | 0x10;
              break;
            case 100:
              uVar3 = uVar3 | 0x40000;
              break;
            case 0x65:
              uVar3 = uVar3 | 0x80000;
              break;
            case 0x66:
              uVar3 = uVar3 | 0x4000000;
              break;
            case 0x67:
              uVar3 = uVar3 | 0x8000000;
              break;
            case 0x68:
              uVar3 = uVar3 | 0x1000;
              break;
            case 0x69:
              uVar3 = uVar3 | 0x800;
              break;
            case 0x6a:
              uVar3 = uVar3 | 0x10000000;
              break;
            case 0x6c:
              uVar3 = uVar3 | 0x80;
              break;
            case 0x6d:
              uVar3 = uVar3 | 0x400;
              break;
            case 0x6e:
              uVar3 = uVar3 | 0x100000;
              break;
            case 0x6f:
              uVar3 = uVar3 | 0x10000;
              break;
            case 0x70:
              uVar3 = uVar3 | 0x200000;
              break;
            case 0x72:
              uVar3 = uVar3 | 0x20;
              break;
            case 0x73:
              uVar3 = uVar3 | 1;
              break;
            case 0x74:
              uVar3 = uVar3 | 0x2000000;
              break;
            case 0x75:
              uVar3 = uVar3 | 0x800000;
              break;
            case 0x77:
              uVar3 = uVar3 | 0x200;
              break;
            case 0x79:
              uVar3 = uVar3 | 0x20000000;
            }
            pbVar5 = pbVar5 + 1;
            bVar7 = *pbVar5;
          } while (bVar7 != 0 && bVar7 != 0x2c);
        }
        *param_2 = *param_2 & 0xc140614e | uVar3;
        return;
      }
    }
    while( true ) {
      pcStack_14 = pcVar4 + 1;
      if (cVar6 == '\0') {
        return;
      }
      if (*pcVar4 == ',') break;
      cVar6 = *pcStack_14;
      pcVar4 = pcStack_14;
    }
  } while( true );
}
