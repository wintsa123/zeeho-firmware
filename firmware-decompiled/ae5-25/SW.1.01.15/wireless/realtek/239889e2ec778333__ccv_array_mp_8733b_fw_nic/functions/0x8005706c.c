// 功能：读取并保存配置首字节，重设长度和控制字段，按启用位及附加标志切换回调和外设位掩码。
// 名称：FUN_8005706c
// 地址：0x8005706c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005706c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  byte bVar7;

  pbVar2 = pbRam80201a90;
  bVar1 = *pbRam80201a90;
  (*pcRam80200178)(0x802051ce,param_1,1);
  *pbRam80201a94 = *pbRam80201a94 & 0xf8;
  pcVar3 = pcRam80201a98;
  *pcRam80201a98 = '\x02';
  *puRam80201a9c = 0;
  *puRam80201aa0 = 0x10;
  *pcRam80201aa4 = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) != 0) {
    if ((bRam802051ce & 1) == 0) {
      *pbVar2 = bRam802051ce & 1;
      if (cRam80206bbd == '\x04') {
        (*pcRam80200444)(0);
        return;
      }
      return;
    }
    (*pcRam802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((bRam802051ce & 4) == 0) {
      bRam80206bbc = bRam80206bbc & 0xfc;
      (*pcRam802001b4)(1,0x8000);
    }
    else {
      *puRam80201aa8 = *puRam80201aa8;
      (*pcRam802001b0)(1,0x8000);
      *pbRam80201aac = *pbRam80201aac | 2;
    }
    if ((bRam802051ce & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *pbRam80201aac = *pbRam80201aac | 1;
    }
    if ((bRam802051ce & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *pbRam80201aac = *pbRam80201aac | 1;
    }
    if ((bRam802051ce & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((bRam802051ce & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *pbRam80201a90 = bVar7;
    if (cRam80206bbd == '\0') {
      (*pcRam80200444)(1);
    }
    if ((bRam802051ce & 0x40) == 0) {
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
    goto LAB_800573ba;
  }
  if ((bRam802051ce & 1) == 0) {
    *pbVar2 = bRam802051ce & 1;
    uVar6 = 4;
    if (cRam80206bbe != '\x02') {
      if (cRam80206bbe != '\b') goto LAB_800573e4;
      uVar6 = 0xc;
    }
    FUN_80043ac0(uVar6,1,0);
LAB_800573e4:
    FUN_8004fef4(0);
    FUN_80043ac0(uRam80206e48,1,0);
    FUN_8004fb4c();
    return;
  }
  (*pcRam802001b0)(1,0xc0);
  bVar7 = bVar1 | 0x20;
  *pbRam80201aac = *pbRam80201aac | 1;
  if ((bRam802051ce & 4) == 0) {
    (*pcRam802001b4)(1,0x8000);
  }
  else {
    *puRam80201aa8 = *puRam80201aa8;
    (*pcRam802001b0)(1,0x8000);
    *pbRam80201aac = *pbRam80201aac | 2;
  }
  pbVar2 = pbRam80201a90;
  if ((bRam802051ce & 8) != 0) {
    bVar7 = bVar1 | 0x22;
  }
  if ((bRam802051ce & 0x10) != 0) {
    bVar7 = bVar7 | 4;
  }
  *pbRam80201a90 = bVar7;
  if ((bRam802051ce & 0x40) == 0) {
    *pbVar2 = *pbVar2 | 0x40;
    if (cRam80206bbe != '\x02') {
      cRam80206bbe = cRam80206daf;
      goto LAB_800573ba;
    }
    FUN_80041a68();
    iVar4 = (*pcRam802003c4)();
    if (iVar4 != 1) {
      uVar5 = 0;
      goto LAB_800573aa;
    }
    uVar6 = 1;
    uVar5 = uRam80206e48;
  }
  else {
    if (cRam80206bbe == '\x02') goto LAB_800573ba;
    uVar5 = 2;
LAB_800573aa:
    uVar6 = 0;
  }
  FUN_80043ac0(uVar5,uVar6,0);
LAB_800573ba:
  *puRam80201ab0 = 0x22;
  return;
}
