// 功能：读取并保存配置首字节，重设长度和控制字段，按启用位及附加标志切换回调和外设位掩码。
// 名称：FUN_8005704c
// 地址：0x8005704c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005704c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  byte bVar7;

  pbVar2 = pbRam80201a88;
  bVar1 = *pbRam80201a88;
  (*pcRam80200178)(0x802051b6,param_1,1);
  *pbRam80201a8c = *pbRam80201a8c & 0xf8;
  pcVar3 = pcRam80201a90;
  *pcRam80201a90 = '\x02';
  *puRam80201a94 = 0;
  *puRam80201a98 = 0x10;
  *pcRam80201a9c = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) != 0) {
    if ((bRam802051b6 & 1) == 0) {
      *pbVar2 = bRam802051b6 & 1;
      if (cRam80206ba5 == '\x04') {
        (*pcRam80200444)(0);
        return;
      }
      return;
    }
    (*pcRam802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((bRam802051b6 & 4) == 0) {
      bRam80206ba4 = bRam80206ba4 & 0xfc;
      (*pcRam802001b4)(1,0x8000);
    }
    else {
      *puRam80201aa0 = *puRam80201aa0;
      (*pcRam802001b0)(1,0x8000);
      *pbRam80201aa4 = *pbRam80201aa4 | 2;
    }
    if ((bRam802051b6 & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *pbRam80201aa4 = *pbRam80201aa4 | 1;
    }
    if ((bRam802051b6 & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *pbRam80201aa4 = *pbRam80201aa4 | 1;
    }
    if ((bRam802051b6 & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((bRam802051b6 & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *pbRam80201a88 = bVar7;
    if (cRam80206ba5 == '\0') {
      (*pcRam80200444)(1);
    }
    if ((bRam802051b6 & 0x40) == 0) {
      iVar4 = (*pcRam802003c4)();
      if (iVar4 == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 4;
    }
    (*pcRam80200444)(uVar6);
    goto LAB_8005739a;
  }
  if ((bRam802051b6 & 1) == 0) {
    *pbVar2 = bRam802051b6 & 1;
    uVar6 = 4;
    if (cRam80206ba6 != '\x02') {
      if (cRam80206ba6 != '\b') goto LAB_800573c4;
      uVar6 = 0xc;
    }
    FUN_80043ac0(uVar6,1,0);
LAB_800573c4:
    FUN_8004fed4(0);
    FUN_80043ac0(uRam80206e30,1,0);
    FUN_8004fb2c();
    return;
  }
  (*pcRam802001b0)(1,0xc0);
  bVar7 = bVar1 | 0x20;
  *pbRam80201aa4 = *pbRam80201aa4 | 1;
  if ((bRam802051b6 & 4) == 0) {
    (*pcRam802001b4)(1,0x8000);
  }
  else {
    *puRam80201aa0 = *puRam80201aa0;
    (*pcRam802001b0)(1,0x8000);
    *pbRam80201aa4 = *pbRam80201aa4 | 2;
  }
  pbVar2 = pbRam80201a88;
  if ((bRam802051b6 & 8) != 0) {
    bVar7 = bVar1 | 0x22;
  }
  if ((bRam802051b6 & 0x10) != 0) {
    bVar7 = bVar7 | 4;
  }
  *pbRam80201a88 = bVar7;
  if ((bRam802051b6 & 0x40) == 0) {
    *pbVar2 = *pbVar2 | 0x40;
    if (cRam80206ba6 != '\x02') {
      cRam80206ba6 = cRam80206d97;
      goto LAB_8005739a;
    }
    FUN_80041a68();
    iVar4 = (*pcRam802003c4)();
    if (iVar4 != 1) {
      uVar5 = 0;
      goto LAB_8005738a;
    }
    uVar6 = 1;
    uVar5 = uRam80206e30;
  }
  else {
    if (cRam80206ba6 == '\x02') goto LAB_8005739a;
    uVar5 = 2;
LAB_8005738a:
    uVar6 = 0;
  }
  FUN_80043ac0(uVar5,uVar6,0);
LAB_8005739a:
  *puRam80201aa8 = 0x22;
  return;
}
