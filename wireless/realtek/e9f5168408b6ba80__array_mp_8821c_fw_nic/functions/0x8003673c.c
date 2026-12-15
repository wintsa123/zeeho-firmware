// 功能：拆解误包率请求的组号、类型和位图，提取置位索引并限制数量。
// 名称：FUN_8003673c
// 地址：0x8003673c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010673c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003673c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  bVar1 = *param_1;
  uVar3 = (uint)param_1[2] * 0x100 + (uint)param_1[3] * 0x10000 + (uint)param_1[1] +
          (uint)param_1[4] * 0x1000000;
  uVar4 = (bVar1 & 7) * 0x20;
  uVar5 = 3 - (bVar1 >> 4 == 0);
  if ((uRam80202e28 & 0x4000) != 0) {
    FUN_800364d4(0x8003ec10,bVar1 & 0xf,bVar1 >> 4,uVar3);
  }
  FUN_80036140();
  uVar6 = 0;
  uVar7 = uVar4;
  do {
    uVar2 = uRam80202e28;
    if (uVar4 + 0x20 <= uVar7) {
      return;
    }
    if ((1 << (uVar7 & 0x1f) & uVar3) != 0) {
      *(char *)(uVar6 + 0x8020833c) = (char)uVar7;
      uVar6 = uVar6 + 1 & 0xff;
      if ((uVar2 & 0x4000) != 0) {
        FUN_800364d4(0x8003ec38,uVar6,uVar7);
      }
    }
    if ((uVar6 == uVar5) || (uVar4 + 0x1f == uVar7)) {
      if ((uRam80202e28 & 0x4000) != 0) {
        FUN_800364d4(0x8003ec58,uVar6,uRam8020833c,uRam8020833d,uRam8020833e);
      }
      if (uVar6 == 0) {
        return;
      }
      uVar6 = 0;
      FUN_800365b8(uVar5);
      FUN_80036140();
    }
    uVar7 = uVar7 + 1 & 0xff;
  } while( true );
}
