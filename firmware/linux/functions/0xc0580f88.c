// 功能：解析监控命令中的整数，支持 0x 十六进制、0o 八进制、0b 二进制及十进制前缀。
// 名称：_mon_readint.part.0
// 地址：0xc0580f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void _mon_readint_part_0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar9 = _mon_skipspace_part_0();
  pbVar1 = (byte *)uVar9;
  uVar3 = (uint)*pbVar1;
  if (uVar3 == 0x30) {
    bVar4 = pbVar1[1];
    if (bVar4 == 0x78) {
      uVar3 = (uint)pbVar1[2];
      pbVar2 = pbVar1 + 2;
      if (uVar3 != 0x30) {
        iVar6 = 0x10;
        goto LAB_c0580f9a;
      }
      bVar4 = pbVar1[3];
      iVar6 = 0x10;
      pbVar1 = pbVar2;
    }
    else {
      iVar6 = 10;
    }
    pbVar2 = pbVar1;
    if (bVar4 == 0x6f) {
      uVar3 = (uint)pbVar1[2];
      pbVar2 = pbVar1 + 2;
      if (uVar3 != 0x30) {
        iVar6 = 8;
        goto LAB_c0580f9a;
      }
      bVar4 = pbVar1[3];
      iVar6 = 8;
    }
    if (bVar4 == 0x62) {
      bVar4 = pbVar2[2];
      iVar6 = 2;
      pbVar2 = pbVar2 + 2;
    }
    else {
      bVar4 = *pbVar2;
    }
    uVar3 = (uint)bVar4;
  }
  else {
    iVar6 = 10;
    pbVar2 = pbVar1;
  }
LAB_c0580f9a:
  iVar7 = 0;
  uVar8 = ~(uint)pbVar2;
  do {
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar3 - 0x30;
    if (9 < uVar5) {
      uVar5 = uVar3 - 0x37;
      if (uVar3 - 0x61 < 0x1a) {
        uVar5 = uVar3 - 0x57;
      }
      else if (0x19 < uVar3 - 0x41) {
LAB_c0580fd6:
        if (pbVar2 + uVar8 != (byte *)0x0) {
          *(int *)((ulonglong)uVar9 >> 0x20) = iVar7;
        }
        return;
      }
    }
    if (iVar6 <= (int)uVar5) goto LAB_c0580fd6;
    iVar7 = iVar7 * iVar6 + uVar5;
    uVar3 = (uint)*pbVar2;
  } while( true );
}
