// 功能：比较当前误包率和新旧平滑值，更新映射偏差与波动量。
// 名称：FUN_80052128
// 地址：0x80052128
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052128(uint param_1,uint param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  param_3 = param_3 & 0xff;
  iVar1 = (param_1 & 0xff) * 0x30;
  param_2 = param_2 & 0xffff;
  uVar7 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaede);
  uVar6 = param_2 - uVar7;
  if (param_2 < uVar7) {
    uVar6 = uVar7 - param_2;
  }
  uVar4 = (uint)*(ushort *)((param_3 + 0x1498) * 2 + -0x7fdfaede);
  if (((uVar6 & 0xffff) - 1 & 0xffff) < 7) {
    if (param_2 < uVar7) {
      iVar5 = (param_3 + 0x1444) * 2;
      iVar2 = iVar5 + -0x7fdfaee0;
      sVar3 = *(short *)(iVar5 + -0x7fdfaede) + -1;
    }
    else {
      iVar5 = (param_3 + 0x1444) * 2;
      iVar2 = iVar5 + -0x7fdfaee0;
      sVar3 = *(short *)(iVar5 + -0x7fdfaede) + 1;
    }
  }
  else {
    iVar2 = (param_3 + 0x1444) * 2 + -0x7fdfaee0;
    sVar3 = (short)((int)(uVar7 * 7 + param_2) >> 3);
  }
  *(short *)(iVar2 + 2) = sVar3;
  uVar6 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaede);
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x8020208c,uVar6,uVar7,param_2);
  }
  if (uVar7 < param_2) {
    uVar7 = param_2 - uVar7;
    *(byte *)(iVar1 + -0x7fdf89f7) =
         *(byte *)(iVar1 + -0x7fdf89f7) & 0xc3 | (*(byte *)(iVar1 + -0x7fdf89f7) >> 2 & 7) << 3;
  }
  else {
    uVar7 = uVar7 - param_2;
    *(byte *)(iVar1 + -0x7fdf89f7) =
         *(byte *)(iVar1 + -0x7fdf89f7) & 0xc3 |
         ((*(byte *)(iVar1 + -0x7fdf89f7) >> 2 & 7) << 1 | 1) << 2;
  }
  uVar7 = uVar7 & 0xffff;
  if ((*(byte *)(iVar1 + -0x7fdf89f7) >> 2 & 3) - 1 < 2) {
    uVar8 = 9;
    if (uVar7 < 9) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
  }
  else {
    uVar8 = uVar4;
    if (2 < uVar7) goto LAB_800522f0;
  }
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x802020b0,*(byte *)(iVar1 + -0x7fdf89f7) >> 2 & 0xf,uVar7,
                 *(undefined1 *)(uVar7 + 0x80207afa));
  }
  uVar8 = 0;
  uVar7 = uVar4 + *(byte *)(uVar7 + 0x80207afa) & 0xffff;
  if ((9 < uVar7) && (uVar8 = uVar7 - 10 & 0xffff, 0x1e < uVar8)) {
    uVar8 = 0x1e;
  }
  *(short *)((param_3 + 0x1498) * 2 + -0x7fdfaede) = (short)uVar8;
LAB_800522f0:
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x802020c8,uVar4,uVar8);
  }
  uVar7 = uVar8;
  if (10 < uVar6) {
    uVar7 = 1;
    if (uVar8 < 0x15) {
      uVar7 = 3 - (10 < uVar8);
    }
    uVar7 = uVar8 + ((int)(uVar6 - 10) >> (uVar7 & 0x1f)) & 0xffff;
  }
  if (0x27 < uVar7) {
    uVar7 = 0x28;
  }
  uVar6 = 0;
  if (uVar8 < 3) {
    uVar6 = param_2 >> 2;
  }
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x802020d8,uVar6,uVar7);
  }
  *param_5 = (short)uVar6;
  *param_4 = (short)uVar7;
  return;
}
