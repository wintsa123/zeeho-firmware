// 功能：按标识及带宽字段处理固定速率配置并更新各项统计。
// 名称：FUN_80052bd4
// 地址：0x80052bd4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052bd4(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  ushort *puStack_28;
  byte *pbStack_24;

  iVar7 = -0x7fdf8a00;
  bVar1 = *pbRam80201944;
  uVar6 = 0;
  bRam80207b0c = bRam80207b0c & 0xfb | (*pbRam80201948 >> 5 & 1) << 2;
  pbStack_24 = (byte *)0x80207bf0;
  puStack_28 = (ushort *)0x80207bb0;
  do {
    iVar2 = (*pcRam80200488)(uVar6);
    if ((iVar2 != 0) && ((*(byte *)(iVar7 + 8) & 0x40) == 0)) {
      if ((bRam80207b0c & 4) != 0) {
        if ((uVar6 & 0xff) == (uint)bVar1) {
          uVar4 = *puRam8020194c;
          uVar5 = *puRam80201950;
          if ((uRam80207228 & 0x800) != 0) {
            FUN_8005062c(0x802021fc,uVar6,uVar5,uVar4);
          }
        }
        else {
          if (bVar1 != 0xff) goto LAB_80052d08;
          uVar4 = *puRam8020194c;
          uVar5 = *puRam80201950;
          if ((uRam80207228 & 0x800) != 0) {
            FUN_8005062c(0x802021fc,uVar6,uVar5,uVar4);
          }
        }
        FUN_80052954(uVar6,uVar4,0,uVar5);
      }
LAB_80052d08:
      if (*(char *)(iVar7 + 0x25) == '\0') {
        *(byte *)(iVar7 + 0xf) = *(byte *)(iVar7 + 0xf) | 0x40;
      }
      else {
        *(byte *)(iVar7 + 0xf) = *(byte *)(iVar7 + 0xf) & 0xbf;
      }
      *pbStack_24 = *pbStack_24 + 1;
      if (0x27 < *pbStack_24) {
        uVar3 = FUN_80051b68((uint)*puStack_28 - (uint)puStack_28[0x10]);
        if ((uRam80207228 & 0x10) != 0) {
          FUN_8005062c(0x80202218,uVar6,*pbStack_24,*puStack_28,puStack_28[0x10]);
        }
        if ((uRam80207228 & 0x10) != 0) {
          FUN_8005062c(0x80202238,uVar6,*(undefined1 *)(iVar7 + 3),uVar3);
        }
        FUN_800513e8(uVar6);
      }
      if (((uVar6 & 0xff) == 0) && ((uRam80207228 & 0x800) != 0)) {
        FUN_8005062c(0x80202254,*(undefined1 *)(iVar7 + 0x25));
      }
      *(undefined1 *)(iVar7 + 0x25) = 0;
      FUN_800525e4(uVar6);
    }
    uVar6 = uVar6 + 1;
    pbStack_24 = pbStack_24 + 1;
    puStack_28 = puStack_28 + 1;
    iVar7 = iVar7 + 0x30;
    if (uVar6 == 0x10) {
      return;
    }
  } while( true );
}
