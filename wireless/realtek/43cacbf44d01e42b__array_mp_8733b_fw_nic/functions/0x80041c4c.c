// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041c34，操作全局量 LAB_80041dc4、LAB_80041f3c，根据条件分支处理。
// 名称：FUN_80041c4c
// 地址：0x80041c4c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041c4c(void)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_18;

  iRam80206e70 = uRam80206e6c;
  if (((bRam802051b8 & 0xf) == 1) || (uStack_18 = 1, (bRam802051b8 & 0xf) != 0)) {
    uStack_18 = (uint)bRam80206d9e;
  }
  uRam80206de8 = (uRam80206de8 + -0x46) - (uint)uRam80206e36;
  uRam80206dec = uRam80206dec + 0x46;
  if (uRam80206de8 < uRam80206dec) {
    uRam80206e6c = uRam80206de8;
    return;
  }
  uVar3 = uRam80206de8 - uRam80206dec;
  uRam80206e5c = uRam80206e60;
  uVar1 = uRam80206e60;
  if (uVar3 < uRam80206e60) {
    uVar1 = uVar3;
  }
  uVar4 = uRam80206de8 - uRam80206e6c;
  uRam80206e64 = uRam80206e68;
  uRam80206e60 = uVar3;
  uRam80206e6c = uRam80206de8;
  if (cRam80206e79 == '\x01') {
    cRam80206db5 = 0x60;
    bRam80206db1 = 0;
    bRam80206db0 = 0;
    uRam80206e68 = uVar1;
    FUN_80041c34(0,0,0x60,3);
    if (((uRam80206e5c != 0) && (uVar4 < uStack_18 * iRam80201448 + 50000)) &&
       (uStack_18 * iRam80201448 - 50000 < uVar4)) {
      cRam80206e78 = cRam80206e78 + '\x01';
      if (uRam80206e60 < uRam80206e5c) {
        if (uRam80206e60 < uRam80206e74) {
          uRam80206e74 = uRam80206e60;
        }
      }
      else if (uRam80206e5c < uRam80206e74) {
        uRam80206e74 = uRam80206e5c;
      }
    }
    if (cRam80206e78 == ' ') {
      uVar1 = uRam80206e74 >> 8;
      uRam80206e74 = 20000;
      cRam80206e78 = 0;
      cRam80206e79 = 0;
      cRam80206e81 = (char)uVar1;
      return;
    }
    return;
  }
  if (cRam80206e85 == '\0') {
    if (uVar1 < uRam80206e68) {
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
    uRam80206e7a = sVar2 + uRam80206e7a;
    if ((uVar4 < uStack_18 * iRam80201448 + 50000) && (uStack_18 * iRam80201448 - 50000 < uVar4)) {
      uVar4 = (uVar3 >> 7) + (uint)bRam80206e82;
      if (uVar4 < bRam80206e80) {
        bRam80206e80 = (byte)uVar4;
      }
      uVar3 = (uVar3 >> 7) + (uint)bRam80206e82;
      if (bRam80206e7d < uVar3) {
        bRam80206e7d = (byte)uVar3;
      }
    }
    else {
      uRam80206e7a = 0;
    }
    bRam80206e82 = (byte)(uRam80206e7a >> 7);
    bRam80206db1 = bRam80206e82 + cRam80206e81;
    if (bRam80206e7c < bRam80206db1) {
      bRam80206db1 = bRam80206e7c;
    }
    bRam80206db0 = 0;
    cRam80206db5 = 0x60;
    uRam80206e68 = uVar1;
    FUN_80041c34(0,bRam80206db1,0x60,3);
    if ((char)(cRam80206e84 + '\x01') != '@') {
      cRam80206e84 = cRam80206e84 + '\x01';
      return;
    }
    bRam80206e7e = cRam80206e81 + bRam80206e7d + cRam80206e55 + 8;
    if (bRam80206e7e < 0x60) {
      bRam80206e7e = 0x60;
    }
    uRam80206da4 = 0;
    cRam80206db5 = bRam80206e7e + 0x10;
    uRam80206e7a = 0;
    bRam80206e7e = bRam80206e7e + 0x10;
    cRam80206e7f = (bRam80206e80 >> 1) + cRam80206e81;
    cRam80206e84 = 0;
    cRam80206e85 = 1;
    return;
  }
  if (uVar1 < uRam80206e68) {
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
  uRam80206e7a = sVar2 + uRam80206e7a;
  if ((uStack_18 * iRam80201448 + 50000 < uVar4) || (uVar4 < uStack_18 * iRam80201448 - 50000)) {
    if (uVar4 < uStack_18 * iRam80201448 + iRam8020144c) {
      bRam80206e86 = bRam80206e86 + 1;
    }
    uRam80206e7a = 0;
  }
  else if (uVar3 < 0x2711) {
    cRam80206da3 = cRam80206da3 + '\x01';
    uRam80206e88 = uVar3 + uRam80206e88;
  }
  if ((ushort)(bRam80206db0 + 1) < uRam80206e7a >> 7) {
    bRam80206db1 = cRam80206e7f + bRam80206db0 + '\x01';
  }
  else {
    bRam80206db1 = (char)(uRam80206e7a >> 7) + cRam80206e7f;
  }
  if ((cRam80206da3 != -0x80) && (bRam80206e86 < 0x10)) goto LAB_800420da;
  bRam80206db0 = 0;
  uRam80206e7a = 0;
  if ((uRam80206e88 >> 7 < 0x5dd) && (bRam80206e86 < 0x10)) {
LAB_800420ae:
    cRam80206db5 = bRam80206e7e;
  }
  else {
    if ((bRam80206e86 < 0x10) && (500 < uRam80206e88 >> 7)) {
      if (bRam80206e83 < 3) {
        bRam80206e83 = bRam80206e83 + 1;
        cRam80206e7f = cRam80206e7f + '\x01';
      }
      goto LAB_800420ae;
    }
    bRam80206e83 = 0;
    bRam80206e80 = (cRam80206de5 + '\x05') * '\b';
    cRam80206e7f = '\0';
    bRam80206e7d = 0;
    cRam80206e85 = '\0';
    bRam80206e7e = 0;
    cRam80206e79 = '\x01';
    cRam80206db5 = 0x60;
  }
  cRam80206da3 = '\0';
  uRam80206da4 = 0;
  uRam80206e88 = 0;
  bRam80206e86 = 0;
  bRam80206db1 = cRam80206e7f;
LAB_800420da:
  uRam80206e68 = uVar1;
  FUN_80041c34(bRam80206db0,bRam80206db1,cRam80206db5,3);
  return;
}
