// 功能：解析 PER 请求中的组号与小端位图，以首字节低三位选择 32 位区间，按类型收集最多两个或三个置位索引。
// 名称：FUN_80050850
// 地址：0x80050850
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050850(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  bVar1 = *param_1;
  uVar2 = (uint)param_1[2] * 0x100 + (uint)param_1[3] * 0x10000 + (uint)param_1[1] +
          (uint)param_1[4] * 0x1000000;
  uVar3 = (bVar1 & 7) * 0x20;
  uVar4 = 3 - (bVar1 >> 4 == 0);
  if (((uRam80207228 & 0x4000) != 0) && (4 < uRam8020722c)) {
    FUN_8005062c(0x80201dcc,bVar1 & 0xf,bVar1 >> 4,uVar2);
  }
  FUN_800501b4();
  uVar5 = 0;
  uVar6 = uVar3;
  do {
    if (uVar3 + 0x20 <= uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0x1f) & uVar2) != 0) {
      *(char *)(uVar5 + 0x80207b04) = (char)uVar6;
      uVar5 = uVar5 + 1 & 0xff;
      if (((uRam80207228 & 0x4000) != 0) && (4 < uRam8020722c)) {
        FUN_8005062c(0x80201df4,uVar5,uVar6);
      }
    }
    if ((uVar5 == uVar4) || (uVar3 + 0x1f == uVar6)) {
      if (((uRam80207228 & 0x4000) != 0) && (4 < uRam8020722c)) {
        FUN_8005062c(0x80201e14,uVar5,uRam80207b04,uRam80207b05,uRam80207b06);
      }
      if (uVar5 == 0) {
        return;
      }
      uVar5 = 0;
      FUN_800506a8(uVar4);
      FUN_800501b4();
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while( true );
}
