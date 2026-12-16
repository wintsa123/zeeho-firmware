// 功能：根据当前速率与带宽限制选择降速、调整保护间隔或降低带宽的路径。
// 名称：FUN_8005319c
// 地址：0x8005319c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005319c(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_38;
  byte abStack_37 [7];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;

  uStack_2c = param_1 & 0xff;
  iVar1 = uStack_2c * 0x30;
  uStack_1c = param_2 & 0xff;
  uStack_18 = param_3 & 0xff;
  bStack_38 = FUN_80051b10();
  uStack_20 = (uint)bStack_38;
  uStack_28 = (uint)*(byte *)(iVar1 + -0x7fdf89e8);
  uStack_24 = (uint)*(byte *)(iVar1 + -0x7fdf89e7);
  abStack_37[0] = *(byte *)(iVar1 + -0x7fdf89e1) >> 2 & 3;
  *(undefined1 *)(iVar1 + -0x7fdf89e4) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89e3) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c2) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c1) = 0xff;
  *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
  if ((uRam80207240 & 0x400) != 0) {
    FUN_8005064c(0x80202368,uStack_20,abStack_37[0],*(byte *)(iVar1 + -0x7fdf89e1) & 3);
  }
  if (uStack_1c == 0) {
    return;
  }
  uStack_30 = uStack_20 & 0x7f;
  if (uStack_28 < uStack_30) {
    bStack_38 = (byte)uStack_28;
  }
  if (uStack_30 == uStack_24) {
    return;
  }
  if (uStack_30 <= uStack_24) {
    bStack_38 = (byte)uStack_24;
    uVar3 = 0;
    goto LAB_8005331a;
  }
  iVar2 = FUN_80051d08(uStack_2c,&bStack_38,abStack_37,2);
  if (iVar2 == 0) {
    iVar2 = FUN_80051eac(uStack_2c,&bStack_38,2);
    uVar4 = 0;
    if (iVar2 == 0) {
      for (; uVar4 < uStack_1c; uVar4 = uVar4 + 1 & 0xff) {
        uStack_28 = uStack_30 - 0x54 & 0xff;
        while (bStack_38 = FUN_80051d80(uStack_30,2,uStack_2c,*(byte *)(iVar1 + -0x7fdf89dc) & 3),
              uStack_24 < uStack_30) {
          if ((bStack_38 != 0xff) || (uStack_30 = uStack_30 - 1 & 0xff, uStack_30 == uStack_28))
          goto LAB_800532e0;
        }
        bStack_38 = (byte)uStack_24;
LAB_800532e0:
      }
      if ((uRam80207240 & 0x400) != 0) {
        uVar3 = 0x802023a0;
        goto LAB_80053314;
      }
    }
    else if ((uRam80207240 & 0x400) != 0) {
      uVar3 = 0x80202390;
LAB_80053314:
      FUN_8005064c(uVar3,bStack_38);
    }
  }
  else if ((uRam80207240 & 0x400) != 0) {
    uVar3 = 0x80202384;
    goto LAB_80053314;
  }
  uVar3 = 1;
LAB_8005331a:
  if (uStack_18 == 1) {
    *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
    uVar3 = 0;
  }
  if ((uRam80207240 & 0x400) != 0) {
    FUN_8005064c(0x802023b0,bStack_38,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                 *(undefined1 *)(iVar1 + -0x7fdf89e3),uVar3,*(byte *)(iVar1 + -0x7fdf89dc) >> 3 & 3)
    ;
  }
  *(byte *)(iVar1 + -0x7fdf89dd) = *(byte *)(iVar1 + -0x7fdf89dd) & 0xf | 0x20;
  FUN_80052974(uStack_2c,bStack_38,uVar3,abStack_37[0]);
  return;
}
