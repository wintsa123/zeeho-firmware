// 功能：根据当前速率与带宽限制选择降速、调整保护间隔或降低带宽的路径。
// 名称：FUN_8005317c
// 地址：0x8005317c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005317c(uint param_1,uint param_2,uint param_3)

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
  bStack_38 = FUN_80051af0();
  uStack_20 = (uint)bStack_38;
  uStack_28 = (uint)*(byte *)(iVar1 + -0x7fdf8a00);
  uStack_24 = (uint)*(byte *)(iVar1 + -0x7fdf89ff);
  abStack_37[0] = *(byte *)(iVar1 + -0x7fdf89f9) >> 2 & 3;
  *(undefined1 *)(iVar1 + -0x7fdf89fc) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89fb) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89da) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89d9) = 0xff;
  *(byte *)(iVar1 + -0x7fdf89f4) = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
  if ((uRam80207228 & 0x400) != 0) {
    FUN_8005062c(0x8020234c,uStack_20,abStack_37[0],*(byte *)(iVar1 + -0x7fdf89f9) & 3);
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
    goto LAB_800532fa;
  }
  iVar2 = FUN_80051ce8(uStack_2c,&bStack_38,abStack_37,2);
  if (iVar2 == 0) {
    iVar2 = FUN_80051e8c(uStack_2c,&bStack_38,2);
    uVar4 = 0;
    if (iVar2 == 0) {
      for (; uVar4 < uStack_1c; uVar4 = uVar4 + 1 & 0xff) {
        uStack_28 = uStack_30 - 0x54 & 0xff;
        while (bStack_38 = FUN_80051d60(uStack_30,2,uStack_2c,*(byte *)(iVar1 + -0x7fdf89f4) & 3),
              uStack_24 < uStack_30) {
          if ((bStack_38 != 0xff) || (uStack_30 = uStack_30 - 1 & 0xff, uStack_30 == uStack_28))
          goto LAB_800532c0;
        }
        bStack_38 = (byte)uStack_24;
LAB_800532c0:
      }
      if ((uRam80207228 & 0x400) != 0) {
        uVar3 = 0x80202384;
        goto LAB_800532f4;
      }
    }
    else if ((uRam80207228 & 0x400) != 0) {
      uVar3 = 0x80202374;
LAB_800532f4:
      FUN_8005062c(uVar3,bStack_38);
    }
  }
  else if ((uRam80207228 & 0x400) != 0) {
    uVar3 = 0x80202368;
    goto LAB_800532f4;
  }
  uVar3 = 1;
LAB_800532fa:
  if (uStack_18 == 1) {
    *(byte *)(iVar1 + -0x7fdf89f4) = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
    uVar3 = 0;
  }
  if ((uRam80207228 & 0x400) != 0) {
    FUN_8005062c(0x80202394,bStack_38,*(undefined1 *)(iVar1 + -0x7fdf89fc),
                 *(undefined1 *)(iVar1 + -0x7fdf89fb),uVar3,*(byte *)(iVar1 + -0x7fdf89f4) >> 3 & 3)
    ;
  }
  *(byte *)(iVar1 + -0x7fdf89f5) = *(byte *)(iVar1 + -0x7fdf89f5) & 0xf | 0x20;
  FUN_80052954(uStack_2c,bStack_38,uVar3,abStack_37[0]);
  return;
}
