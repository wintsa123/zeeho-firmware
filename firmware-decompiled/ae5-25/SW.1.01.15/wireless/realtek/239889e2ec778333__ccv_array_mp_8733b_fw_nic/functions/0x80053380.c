// 功能：汇集成功、总量、丢弃和误包率统计，依据估算值选择速率调整结果。
// 名称：FUN_80053380
// 地址：0x80053380
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053380(uint param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  byte bStack_38;
  byte abStack_37 [7];
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x30;
  uStack_24 = FUN_80051b10(param_1);
  uVar3 = FUN_80051b2c(param_1);
  if ((*(byte *)(iVar1 + -0x7fdf89dc) & 0x80) == 0) {
    iStack_30 = (int)(uVar3 & 0x18) >> 3;
    if ((uint)*(byte *)(iVar1 + -0x7fdf89e8) < (uStack_24 & 0x7f)) {
      if ((uRam80207240 & 0x100) != 0) {
        FUN_8005064c(0x802023dc);
      }
      FUN_80052974(param_1,*(byte *)(iVar1 + -0x7fdf89e8),0,iStack_30);
      return;
    }
    *(undefined1 *)(iVar1 + -0x7fdf89e5) = (undefined1)uStack_24;
    *(byte *)(iVar1 + -0x7fdf89e1) = *(byte *)(iVar1 + -0x7fdf89e1) & 0xcf | (byte)(iStack_30 << 4);
    uStack_1c = (uint)*(ushort *)((param_1 + 0x1518) * 2 + -0x7fdfaec8);
    uStack_20 = (uint)*(ushort *)((param_1 + 0x1528) * 2 + -0x7fdfaec8);
    uStack_28 = (uint)*(ushort *)((param_1 + 0x14f8) * 2 + -0x7fdfaec8);
    uStack_2c = FUN_80051b88(uStack_28 - uStack_1c,uStack_28);
    uStack_18 = FUN_80051b88(uStack_20 - uStack_1c);
    *(undefined2 *)(iVar1 + -0x7fdf89d4) = (undefined2)uStack_2c;
    cVar4 = '@';
    if (uStack_28 >> 1 < 0x41) {
      cVar4 = (char)(uStack_28 >> 1) + '\x01';
    }
    *(char *)(iVar1 + -0x7fdf89d7) = cVar4;
    if ((uRam80207240 & 0x100) != 0) {
      FUN_8005064c(0x802023e8,param_1,uStack_1c,uStack_28,
                   *(undefined2 *)((param_1 + 0x1508) * 2 + -0x7fdfaec8),uStack_20);
    }
    if ((uRam80207240 & 0x100) != 0) {
      FUN_8005064c(0x8020240c,uStack_2c,uStack_18);
    }
    if ((uRam80207240 & 0x100) != 0) {
      FUN_8005064c(0x8020241c,*(byte *)(iVar1 + -0x7fdf89e1) >> 2 & 3,iStack_30,uStack_24);
    }
    FUN_8005239c(param_1,uStack_24,&bStack_38,abStack_37,uStack_2c);
    if ((uRam80207240 & 0x100) != 0) {
      FUN_8005064c(0x80202434,bStack_38,abStack_37[0]);
    }
    if ((bRam80207b24 & 4) == 0) {
      if ((uStack_2c < abStack_37[0]) && (uStack_18 < 0x1e)) {
        if (bStack_38 <= uStack_2c) {
          if (*(byte *)(iVar1 + -0x7fdf89de) >> 4 != 0) {
            *(byte *)(iVar1 + -0x7fdf89de) = *(byte *)(iVar1 + -0x7fdf89de) - 0x10;
          }
          bVar5 = *(byte *)(iVar1 + -0x7fdf89de);
          if ((bVar5 & 0xf) != 0) {
            *(byte *)(iVar1 + -0x7fdf89de) = bVar5 & 0xf0 | (bVar5 & 0xf) + 0xf & 0xf;
          }
          if ((uRam80207240 & 0x100) == 0) goto LAB_800536d2;
          uVar6 = 0x8020248c;
          goto LAB_800536ce;
        }
        *(char *)(iVar1 + -0x7fdf89de) = *(char *)(iVar1 + -0x7fdf89de) + '\x10';
        if ((uRam80207240 & 0x100) != 0) {
          FUN_8005064c(0x80202478,*(byte *)(iVar1 + -0x7fdf89de) >> 4);
        }
        if (2 < *(byte *)(iVar1 + -0x7fdf89de) >> 4) {
          if ((uRam80207240 & 0x100) != 0) {
            FUN_8005064c(0x80202484);
          }
          FUN_80052e04(param_1,0);
          *(byte *)(iVar1 + -0x7fdf89de) = *(byte *)(iVar1 + -0x7fdf89de) & 0xf;
        }
        bVar5 = *(byte *)(iVar1 + -0x7fdf89de);
        bVar2 = 0xf0;
LAB_8005368e:
        bVar2 = bVar2 & bVar5;
      }
      else {
        if (uStack_18 < 0x50) {
          bVar5 = (*(byte *)(iVar1 + -0x7fdf89de) & 0xf) + 1 & 0xf;
          *(byte *)(iVar1 + -0x7fdf89de) = *(byte *)(iVar1 + -0x7fdf89de) & 0xf0 | bVar5;
          if ((uRam80207240 & 0x100) != 0) {
            FUN_8005064c(0x8020245c,bVar5);
          }
          if (1 < (*(byte *)(iVar1 + -0x7fdf89de) & 0xf)) {
            if ((uRam80207240 & 0x100) != 0) {
              FUN_8005064c(0x8020246c);
            }
            FUN_8005319c(param_1,1,0);
            *(byte *)(iVar1 + -0x7fdf89de) = *(byte *)(iVar1 + -0x7fdf89de) & 0xf0;
          }
          bVar5 = *(byte *)(iVar1 + -0x7fdf89de);
          bVar2 = 0xf;
          goto LAB_8005368e;
        }
        if ((uRam80207240 & 0x100) != 0) {
          FUN_8005064c(0x80202450);
        }
        FUN_8005319c(param_1,1,1);
        bVar2 = 0;
      }
      *(byte *)(iVar1 + -0x7fdf89de) = bVar2;
      goto LAB_800536d2;
    }
    if ((uRam80207240 & 0x100) == 0) goto LAB_800536d2;
    uVar6 = 0x80202444;
  }
  else {
    if ((uRam80207240 & 0x100) == 0) goto LAB_800536d2;
    uVar6 = 0x802023d4;
  }
LAB_800536ce:
  FUN_8005064c(uVar6);
LAB_800536d2:
  FUN_80051620(param_1);
  return;
}
