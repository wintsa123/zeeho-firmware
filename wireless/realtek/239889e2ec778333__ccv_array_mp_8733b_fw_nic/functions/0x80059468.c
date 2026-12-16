// 功能：从入参偏移 8 复制 0x18 字节配置，比较新旧启用位。由开启切换到关闭时复位索引、清除标志并通知回调。
// 名称：FUN_80059468
// 地址：0x80059468
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80059468(int param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;

  (*pcRam80200178)(0x80206bc0,param_1 + 8,0x18);
  FUN_800458ac();
  if (((bRam80206bdc & 1) == 0) || ((bRam80206bc0 & 1) == 0)) {
    if (((bRam80206bdc & 1) != 0) && ((bRam80206bc0 & 1) == 0)) {
      bRam80206be1 = bRam80206be1 & 0xdf;
      bRam80206bdd = bRam80206bdd & 0x1f;
      bRam80206bdf = bRam80206bdf & 0xf0 | bRam802051ca & 0xf;
      bRam80206be0 = bRam80206bc0 & 1;
      if ((bRam80206bdc & 0x1e) != 0) {
        (*pcRam80200708)(2,bRam80206bdc >> 1 & 0xf);
        iVar3 = (*pcRam80200734)();
        if (iVar3 == 0) {
          (*pcRam80200710)(6);
        }
      }
      (*pcRam802001c8)(bRam80206be8 & 0xf);
    }
  }
  else {
    bRam80206be1 = bRam80206be1 | 0x40;
    uRam80206be2 = (undefined1)uRam80206bd4;
  }
  if (cRam80206bc2 == '\x01') {
    uVar5 = *puRam80201cc8;
    *pbRam80201a94 = bRam80206bc1 << 4 | *pbRam80201a94 & 0x8f;
    if ((bRam80206bc0 & 8) != 0) {
      if ((bRam80206bc0 & 0x10) == 0) {
        bVar6 = *pbRam80201cb0;
        bVar2 = 0x20;
      }
      else {
        bVar6 = *pbRam80201cb0;
        bVar2 = 0x30;
      }
      *pbRam80201cb0 = bVar6 & 0x8f | bVar2;
      *puRam80201cb4 = uRam80206bc8;
      *puRam80201cb8 = uRam80206bcc;
      *puRam80201cbc = uRam80206bd0;
      *puRam80201cc0 = uRam80206bd4;
      bVar6 = *pbRam80201cc4;
      iVar3 = (bRam80206bc0 >> 4 & 1) + 2;
LAB_800597da:
      *pbRam80201cc4 = (byte)(1 << iVar3) | bVar6;
    }
  }
  else if (cRam80206bc2 == '\0') {
    bVar6 = 0xff;
    uVar5 = *puRam80201a90;
    *pbRam80201a94 = *pbRam80201a94 & 0xf8 | bRam80206bc1;
    if ((bRam80206bc0 & 8) != 0) {
      if ((bRam80206bc0 & 0x10) == 0) {
        bVar2 = 0x8f;
        bVar6 = *pbRam80201cb0;
      }
      else {
        bVar2 = *pbRam80201cb0 & 0x8f | 0x10;
      }
      *pbRam80201cb0 = bVar2 & bVar6;
      *puRam80201cb4 = uRam80206bc8;
      *puRam80201cb8 = uRam80206bcc;
      *puRam80201cbc = uRam80206bd0;
      *puRam80201cc0 = uRam80206bd4;
      *pbRam80201cc4 = (byte)(1 << (bRam80206bc0 >> 4 & 1)) | *pbRam80201cc4;
    }
  }
  else {
    uVar5 = 0;
    if (cRam80206bc2 == '\x02') {
      uVar5 = *puRam80201ccc;
      *pbRam80201cd0 = *pbRam80201cd0 & 0xf8 | bRam80206bc1;
      if ((bRam80206bc0 & 8) != 0) {
        if ((bRam80206bc0 & 0x10) == 0) {
          bVar6 = *pbRam80201cb0;
          bVar2 = 0x40;
        }
        else {
          bVar6 = *pbRam80201cb0;
          bVar2 = 0x50;
        }
        *pbRam80201cb0 = bVar6 & 0x8f | bVar2;
        *puRam80201cb4 = uRam80206bc8;
        *puRam80201cb8 = uRam80206bcc;
        *puRam80201cbc = uRam80206bd0;
        *puRam80201cc0 = uRam80206bd4;
        bVar6 = *pbRam80201cc4;
        iVar3 = (bRam80206bc0 >> 4 & 1) + 4;
        goto LAB_800597da;
      }
    }
  }
  *puRam80201a9c = 0;
  pcVar1 = pcRam80201a98;
  *pcRam80201a98 = '\x02';
  *pcRam80201aa4 = *pcVar1 * '\x10' + '\x01';
  *puRam80201aa0 = 0x20;
  if ((bRam80206bc0 & 1) != 0) {
    uVar4 = (*pcRam80200454)(uVar5);
    (*pcRam80200458)();
    (*pcRam802003b8)(cRam80206bc2,uVar4);
    if ((bRam80206bc0 & 2) == 0) {
      if ((bRam80206bc0 & 0x40) == 0) {
        if (cRam80206bbe != '\x02') {
          cRam80206bbe = cRam80206daf;
          goto LAB_80059904;
        }
        FUN_80041a68();
        iVar3 = (*pcRam802003c4)();
        if (iVar3 == 1) {
          uVar4 = 1;
          uVar5 = uRam80206e48;
        }
        else {
          uVar5 = 0;
          uVar4 = 0;
        }
      }
      else {
        if (cRam80206bbe == '\x02') goto LAB_80059904;
        uVar4 = 0;
        uVar5 = 2;
      }
      FUN_80043ac0(uVar5,uVar4,bRam80206bc1);
    }
    else {
      if (cRam80206bbd == '\0') {
        (*pcRam80200444)(1);
      }
      if ((bRam80206bc0 & 0x40) == 0) {
        iVar3 = (*pcRam802003c4)();
        if (iVar3 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 4;
      }
      (*pcRam80200444)(uVar4);
    }
LAB_80059904:
    *puRam80201ab0 = 0x22;
    return 0;
  }
  (*pcRam802003b8)(cRam80206bc2,0);
  if ((bRam80206bc0 & 2) != 0) {
    if (cRam80206bbd == '\x04') {
      (*pcRam80200444)(0);
      return 0;
    }
    return 0;
  }
  uVar4 = 4;
  if (cRam80206bbe != '\x02') {
    if (cRam80206bbe != '\b') goto LAB_8005995e;
    uVar4 = 0xc;
  }
  FUN_80043ac0(uVar4,1,bRam80206bc1);
LAB_8005995e:
  FUN_8004fef4(bRam80206bc1);
  FUN_80043ac0(uRam80206e48,1,bRam80206bc1);
  (*pcRam802003b4)();
  return 0;
}
