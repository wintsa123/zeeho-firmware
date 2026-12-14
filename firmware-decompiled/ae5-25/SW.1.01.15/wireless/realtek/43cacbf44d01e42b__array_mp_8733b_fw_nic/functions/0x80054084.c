// 功能：按类型、使能及寄存器编号处理多信道并发配置的回报记录。
// 名称：FUN_80054084
// 地址：0x80054084
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054084(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  bRam80207570 = *param_1 >> 7;
  uVar6 = (*param_1 & 0x60) >> 5;
  uVar7 = *param_1 & 0x1f;
  uVar3 = *(undefined2 *)(param_1 + 1);
  bVar1 = param_1[3];
  bVar2 = param_1[4];
  if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
    FUN_8005062c(0x802025cc,bRam80207570,uVar6);
  }
  if (bRam80207570 == 0) {
    FUN_80054034();
  }
  if (uVar6 == 0) {
    if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
      FUN_8005062c(0x802025f4,uVar7,uVar3,bVar1,bVar2);
    }
    FUN_80053ea0(uVar7);
  }
  else if (uVar6 == 1) {
    if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
      FUN_8005062c(0x802025f4,uVar7,uVar3,bVar1,bVar2);
    }
    if (bVar1 == 0xff) {
      bVar1 = bVar2;
    }
    if (bVar2 == 0xff) {
      bVar2 = bVar1;
    }
    FUN_80053e70(uVar7,uVar3,bVar1,bVar2);
  }
  else if (uVar6 == 3) {
    uVar4 = *(ushort *)(param_1 + 3);
    uVar5 = *(ushort *)(param_1 + 1);
    if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
      FUN_8005062c(0x80202618,uVar5 & 0x3ff,uVar4 & 0x3ff);
    }
    FUN_80053ed0(uVar5 & 0x3ff,uVar4 & 0x3ff);
  }
  return;
}
