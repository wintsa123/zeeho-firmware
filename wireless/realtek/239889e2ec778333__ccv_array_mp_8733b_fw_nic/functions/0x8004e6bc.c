// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80040eb4、FUN_8004b77c、FUN_800417f8、FUN_8004988c、FUN_80049910，根据条件分支处理，包含循环遍历。
// 名称：FUN_8004e6bc
// 地址：0x8004e6bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e6bc(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  uint uStack_1c;

  uVar2 = (uint)param_1[1];
  uStack_1c = uVar2;
  if ((*param_1 & 2) != 0) {
    uStack_1c = (uint)param_1[2];
  }
  for (uVar6 = uVar2; uVar6 <= uStack_1c; uVar6 = uVar6 + 1 & 0xff) {
    FUN_80040eb4(uVar6,*param_1 & 1);
    iVar3 = (*pcRam80200488)(uVar6);
    if (iVar3 == 0) {
      (*pcRam80200484)(uVar6);
      pbVar4 = (byte *)(uVar6 * 0x28 + iRam802018c8);
      bVar5 = *pbVar4;
      bVar1 = 0xbf;
    }
    else {
      (*pcRam80200480)(uVar6);
      pbVar4 = (byte *)(uVar6 * 0x28 + iRam802018c8);
      bVar1 = *pbVar4 | 0x40;
      bVar5 = 0xff;
    }
    *pbVar4 = bVar1 & bVar5;
  }
  *puRam80201ab4 = 0;
  if ((uVar2 == bRam802051ec) && (iVar3 = (*pcRam80200488)(), iVar3 == 0)) {
    FUN_8004b77c();
    FUN_800417f8(bRam802051d2 >> 5);
    bRam80206dac = bRam80206dac & 0xfb;
    bRam80206dad = bRam80206dad & 0xfc;
  }
  uVar2 = param_1[3] & 7;
  if ((*param_1 & 1) == 0) {
    bRam802070e8 = bRam802070e8 & 0x83 | (byte)((bRam802070e8 >> 2 & 0x1f & ~(1 << uVar2)) << 2);
    if (uVar2 == bRam802051eb) {
      bRam802070e9 = 0xff;
    }
  }
  else {
    bRam802070e8 = bRam802070e8 & 0x83 |
                   (byte)((1 << uVar2 & 0x1fU | bRam802070e8 >> 2 & 0x1f) << 2);
    if (uVar2 == bRam802051eb) {
      bRam802070e9 = bRam802051eb;
    }
  }
  if ((bRam802070e8 & 2) != 0) {
    bRam802070e8 = bRam802070e8 & 0xfd;
    iVar3 = FUN_8004988c();
    if (iRam802070ec != iVar3) {
      FUN_80049910(iVar3);
    }
    bRam802070e8 = bRam802070e8 | 2;
  }
  return;
}
