// 功能：按类型、使能及寄存器编号处理多信道并发配置的回报记录。
// 名称：FUN_800540a4
// 地址：0x800540a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800540a4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  bRam80207588 = *param_1 >> 7;
  uVar6 = (*param_1 & 0x60) >> 5;
  uVar7 = *param_1 & 0x1f;
  uVar3 = *(undefined2 *)(param_1 + 1);
  bVar1 = param_1[3];
  bVar2 = param_1[4];
  if (((uRam80207240 & 0x80) != 0) && (4 < uRam80207244)) {
    FUN_8005064c(0x802025e8,bRam80207588,uVar6);
  }
  if (bRam80207588 == 0) {
    FUN_80054054();
  }
  if (uVar6 == 0) {
    if (((uRam80207240 & 0x80) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80202610,uVar7,uVar3,bVar1,bVar2);
    }
    FUN_80053ec0(uVar7);
  }
  else if (uVar6 == 1) {
    if (((uRam80207240 & 0x80) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80202610,uVar7,uVar3,bVar1,bVar2);
    }
    if (bVar1 == 0xff) {
      bVar1 = bVar2;
    }
    if (bVar2 == 0xff) {
      bVar2 = bVar1;
    }
    FUN_80053e90(uVar7,uVar3,bVar1,bVar2);
  }
  else if (uVar6 == 3) {
    uVar4 = *(ushort *)(param_1 + 3);
    uVar5 = *(ushort *)(param_1 + 1);
    if (((uRam80207240 & 0x80) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80202634,uVar5 & 0x3ff,uVar4 & 0x3ff);
    }
    FUN_80053ef0(uVar5 & 0x3ff,uVar4 & 0x3ff);
  }
  return;
}
