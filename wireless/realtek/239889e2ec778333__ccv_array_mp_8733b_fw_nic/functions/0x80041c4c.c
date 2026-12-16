// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041c34，操作全局量 LAB_80041dc4、LAB_80041f3c，根据条件分支处理。
// 名称：FUN_80041c4c
// 地址：0x80041c4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041c4c(void)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_18;

  iRam80206e88 = uRam80206e84;
  if (((bRam802051d0 & 0xf) == 1) || (uStack_18 = 1, (bRam802051d0 & 0xf) != 0)) {
    uStack_18 = (uint)bRam80206db6;
  }
  uRam80206e00 = (uRam80206e00 + -0x46) - (uint)uRam80206e4e;
  uRam80206e04 = uRam80206e04 + 0x46;
  if (uRam80206e00 < uRam80206e04) {
    uRam80206e84 = uRam80206e00;
    return;
  }
  uVar3 = uRam80206e00 - uRam80206e04;
  uRam80206e74 = uRam80206e78;
  uVar1 = uRam80206e78;
  if (uVar3 < uRam80206e78) {
    uVar1 = uVar3;
  }
  uVar4 = uRam80206e00 - uRam80206e84;
  uRam80206e7c = uRam80206e80;
  uRam80206e78 = uVar3;
  uRam80206e84 = uRam80206e00;
  if (cRam80206e91 == '\x01') {
    cRam80206dcd = 0x60;
    bRam80206dc9 = 0;
    bRam80206dc8 = 0;
    uRam80206e80 = uVar1;
    FUN_80041c34(0,0,0x60,3);
    if (((uRam80206e74 != 0) && (uVar4 < uStack_18 * iRam80201450 + 50000)) &&
       (uStack_18 * iRam80201450 - 50000 < uVar4)) {
      cRam80206e90 = cRam80206e90 + '\x01';
      if (uRam80206e78 < uRam80206e74) {
        if (uRam80206e78 < uRam80206e8c) {
          uRam80206e8c = uRam80206e78;
        }
      }
      else if (uRam80206e74 < uRam80206e8c) {
        uRam80206e8c = uRam80206e74;
      }
    }
    if (cRam80206e90 == ' ') {
      uVar1 = uRam80206e8c >> 8;
      uRam80206e8c = 20000;
      cRam80206e90 = 0;
      cRam80206e91 = 0;
      cRam80206e99 = (char)uVar1;
      return;
    }
    return;
  }
  if (cRam80206e9d == '\0') {
    if (uVar1 < uRam80206e80) {
      if (0x7f < uVar1) {
        sVar2 = 0xc;
        if (((499 < uVar1) && (sVar2 = 0x24, 999 < uVar1)) && (sVar2 = 0x40, 0x5db < uVar1)) {
          sVar2 = 0x58;
        }
        goto LAB_80041dc4;
      }
    }
    else if (0x7f < uVar1) {
      sVar2 = 0x14;
      if (((499 < uVar1) && (sVar2 = 0x2c, 999 < uVar1)) && (sVar2 = 0x48, 0x5db < uVar1)) {
        sVar2 = 0x60;
      }
      goto LAB_80041dc4;
    }
    sVar2 = 0;
LAB_80041dc4:
    uRam80206e92 = sVar2 + uRam80206e92;
    if ((uVar4 < uStack_18 * iRam80201450 + 50000) && (uStack_18 * iRam80201450 - 50000 < uVar4)) {
      uVar4 = (uVar3 >> 7) + (uint)bRam80206e9a;
      if (uVar4 < bRam80206e98) {
        bRam80206e98 = (byte)uVar4;
      }
      uVar3 = (uVar3 >> 7) + (uint)bRam80206e9a;
      if (bRam80206e95 < uVar3) {
        bRam80206e95 = (byte)uVar3;
      }
    }
    else {
      uRam80206e92 = 0;
    }
    bRam80206e9a = (byte)(uRam80206e92 >> 7);
    bRam80206dc9 = bRam80206e9a + cRam80206e99;
    if (bRam80206e94 < bRam80206dc9) {
      bRam80206dc9 = bRam80206e94;
    }
    bRam80206dc8 = 0;
    cRam80206dcd = 0x60;
    uRam80206e80 = uVar1;
    FUN_80041c34(0,bRam80206dc9,0x60,3);
    if ((char)(cRam80206e9c + '\x01') != '@') {
      cRam80206e9c = cRam80206e9c + '\x01';
      return;
    }
    bRam80206e96 = cRam80206e99 + bRam80206e95 + cRam80206e6d + 8;
    if (bRam80206e96 < 0x60) {
      bRam80206e96 = 0x60;
    }
    uRam80206dbc = 0;
    cRam80206dcd = bRam80206e96 + 0x10;
    uRam80206e92 = 0;
    bRam80206e96 = bRam80206e96 + 0x10;
    cRam80206e97 = (bRam80206e98 >> 1) + cRam80206e99;
    cRam80206e9c = 0;
    cRam80206e9d = 1;
    return;
  }
  if (uVar1 < uRam80206e80) {
    if (0x7f < uVar1) {
      sVar2 = 8;
      if (uVar1 < 300) goto LAB_80041f3c;
      if (uVar1 < 700) goto LAB_80041f36;
      if (uVar1 < 900) goto LAB_80041f3a;
    }
LAB_80041f32:
    sVar2 = 0;
  }
  else {
    if (uVar1 < 0x80) goto LAB_80041f32;
    if (uVar1 < 500) {
LAB_80041f36:
      sVar2 = 0x10;
    }
    else if (uVar1 < 700) {
LAB_80041f3a:
      sVar2 = 0x20;
    }
    else {
      sVar2 = 0x30;
      if (1099 < uVar1) goto LAB_80041f32;
    }
  }
LAB_80041f3c:
  uRam80206e92 = sVar2 + uRam80206e92;
  if ((uStack_18 * iRam80201450 + 50000 < uVar4) || (uVar4 < uStack_18 * iRam80201450 - 50000)) {
    if (uVar4 < uStack_18 * iRam80201450 + iRam80201454) {
      bRam80206e9e = bRam80206e9e + 1;
    }
    uRam80206e92 = 0;
  }
  else if (uVar3 < 0x2711) {
    cRam80206dbb = cRam80206dbb + '\x01';
    uRam80206ea0 = uVar3 + uRam80206ea0;
  }
  if ((ushort)(bRam80206dc8 + 1) < uRam80206e92 >> 7) {
    bRam80206dc9 = cRam80206e97 + bRam80206dc8 + '\x01';
  }
  else {
    bRam80206dc9 = (char)(uRam80206e92 >> 7) + cRam80206e97;
  }
  if ((cRam80206dbb != -0x80) && (bRam80206e9e < 0x10)) goto LAB_800420da;
  bRam80206dc8 = 0;
  uRam80206e92 = 0;
  if ((uRam80206ea0 >> 7 < 0x5dd) && (bRam80206e9e < 0x10)) {
LAB_800420ae:
    cRam80206dcd = bRam80206e96;
  }
  else {
    if ((bRam80206e9e < 0x10) && (500 < uRam80206ea0 >> 7)) {
      if (bRam80206e9b < 3) {
        bRam80206e9b = bRam80206e9b + 1;
        cRam80206e97 = cRam80206e97 + '\x01';
      }
      goto LAB_800420ae;
    }
    bRam80206e9b = 0;
    bRam80206e98 = (cRam80206dfd + '\x05') * '\b';
    cRam80206e97 = '\0';
    bRam80206e95 = 0;
    cRam80206e9d = '\0';
    bRam80206e96 = 0;
    cRam80206e91 = '\x01';
    cRam80206dcd = 0x60;
  }
  cRam80206dbb = '\0';
  uRam80206dbc = 0;
  uRam80206ea0 = 0;
  bRam80206e9e = 0;
  bRam80206dc9 = cRam80206e97;
LAB_800420da:
  uRam80206e80 = uVar1;
  FUN_80041c34(bRam80206dc8,bRam80206dc9,cRam80206dcd,3);
  return;
}
