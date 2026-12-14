// 功能：从入参偏移 8 复制 0x18 字节配置，比较新旧启用位。由开启切换到关闭时复位索引、清除标志并通知回调。
// 名称：FUN_80059304
// 地址：0x80059304
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80059304(int param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;

  (*pcRam80200178)(0x80206ba8,param_1 + 8,0x18);
  FUN_800458ac();
  if (((bRam80206bc4 & 1) == 0) || ((bRam80206ba8 & 1) == 0)) {
    if (((bRam80206bc4 & 1) != 0) && ((bRam80206ba8 & 1) == 0)) {
      bRam80206bc9 = bRam80206bc9 & 0xdf;
      bRam80206bc5 = bRam80206bc5 & 0x1f;
      bRam80206bc7 = bRam80206bc7 & 0xf0 | bRam802051b2 & 0xf;
      bRam80206bc8 = bRam80206ba8 & 1;
      if ((bRam80206bc4 & 0x1e) != 0) {
        (*pcRam80200708)(2,bRam80206bc4 >> 1 & 0xf);
        iVar3 = (*pcRam80200734)();
        if (iVar3 == 0) {
          (*pcRam80200710)(6);
        }
      }
      (*pcRam802001c8)(bRam80206bd0 & 0xf);
    }
  }
  else {
    bRam80206bc9 = bRam80206bc9 | 0x40;
    uRam80206bca = (undefined1)uRam80206bbc;
  }
  if (cRam80206baa == '\x01') {
    uVar5 = *puRam80201cac;
    *pbRam80201a8c = bRam80206ba9 << 4 | *pbRam80201a8c & 0x8f;
    if ((bRam80206ba8 & 8) != 0) {
      if ((bRam80206ba8 & 0x10) == 0) {
        bVar6 = *pbRam80201c94;
        bVar2 = 0x20;
      }
      else {
        bVar6 = *pbRam80201c94;
        bVar2 = 0x30;
      }
      *pbRam80201c94 = bVar6 & 0x8f | bVar2;
      *puRam80201c98 = uRam80206bb0;
      *puRam80201c9c = uRam80206bb4;
      *puRam80201ca0 = uRam80206bb8;
      *puRam80201ca4 = uRam80206bbc;
      bVar6 = *pbRam80201ca8;
      iVar3 = (bRam80206ba8 >> 4 & 1) + 2;
LAB_80059676:
      *pbRam80201ca8 = (byte)(1 << iVar3) | bVar6;
    }
  }
  else if (cRam80206baa == '\0') {
    bVar6 = 0xff;
    uVar5 = *puRam80201a88;
    *pbRam80201a8c = *pbRam80201a8c & 0xf8 | bRam80206ba9;
    if ((bRam80206ba8 & 8) != 0) {
      if ((bRam80206ba8 & 0x10) == 0) {
        bVar2 = 0x8f;
        bVar6 = *pbRam80201c94;
      }
      else {
        bVar2 = *pbRam80201c94 & 0x8f | 0x10;
      }
      *pbRam80201c94 = bVar2 & bVar6;
      *puRam80201c98 = uRam80206bb0;
      *puRam80201c9c = uRam80206bb4;
      *puRam80201ca0 = uRam80206bb8;
      *puRam80201ca4 = uRam80206bbc;
      *pbRam80201ca8 = (byte)(1 << (bRam80206ba8 >> 4 & 1)) | *pbRam80201ca8;
    }
  }
  else {
    uVar5 = 0;
    if (cRam80206baa == '\x02') {
      uVar5 = *puRam80201cb0;
      *pbRam80201cb4 = *pbRam80201cb4 & 0xf8 | bRam80206ba9;
      if ((bRam80206ba8 & 8) != 0) {
        if ((bRam80206ba8 & 0x10) == 0) {
          bVar6 = *pbRam80201c94;
          bVar2 = 0x40;
        }
        else {
          bVar6 = *pbRam80201c94;
          bVar2 = 0x50;
        }
        *pbRam80201c94 = bVar6 & 0x8f | bVar2;
        *puRam80201c98 = uRam80206bb0;
        *puRam80201c9c = uRam80206bb4;
        *puRam80201ca0 = uRam80206bb8;
        *puRam80201ca4 = uRam80206bbc;
        bVar6 = *pbRam80201ca8;
        iVar3 = (bRam80206ba8 >> 4 & 1) + 4;
        goto LAB_80059676;
      }
    }
  }
  *puRam80201a94 = 0;
  pcVar1 = pcRam80201a90;
  *pcRam80201a90 = '\x02';
  *pcRam80201a9c = *pcVar1 * '\x10' + '\x01';
  *puRam80201a98 = 0x20;
  if ((bRam80206ba8 & 1) != 0) {
    uVar4 = (*pcRam80200454)(uVar5);
    (*pcRam80200458)();
    (*pcRam802003b8)(cRam80206baa,uVar4);
    if ((bRam80206ba8 & 2) == 0) {
      if ((bRam80206ba8 & 0x40) == 0) {
        if (cRam80206ba6 != '\x02') {
          cRam80206ba6 = cRam80206d97;
          goto LAB_800597a0;
        }
        FUN_80041a68();
        iVar3 = (*pcRam802003c4)();
        if (iVar3 == 1) {
          uVar4 = 1;
          uVar5 = uRam80206e30;
        }
        else {
          uVar5 = 0;
          uVar4 = 0;
        }
      }
      else {
        if (cRam80206ba6 == '\x02') goto LAB_800597a0;
        uVar4 = 0;
        uVar5 = 2;
      }
      FUN_80043ac0(uVar5,uVar4,bRam80206ba9);
    }
    else {
      if (cRam80206ba5 == '\0') {
        (*pcRam80200444)(1);
      }
      if ((bRam80206ba8 & 0x40) == 0) {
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
LAB_800597a0:
    *puRam80201aa8 = 0x22;
    return 0;
  }
  (*pcRam802003b8)(cRam80206baa,0);
  if ((bRam80206ba8 & 2) != 0) {
    if (cRam80206ba5 == '\x04') {
      (*pcRam80200444)(0);
      return 0;
    }
    return 0;
  }
  uVar4 = 4;
  if (cRam80206ba6 != '\x02') {
    if (cRam80206ba6 != '\b') goto LAB_800597fa;
    uVar4 = 0xc;
  }
  FUN_80043ac0(uVar4,1,bRam80206ba9);
LAB_800597fa:
  FUN_8004fed4(bRam80206ba9);
  FUN_80043ac0(uRam80206e30,1,bRam80206ba9);
  (*pcRam802003b4)();
  return 0;
}
