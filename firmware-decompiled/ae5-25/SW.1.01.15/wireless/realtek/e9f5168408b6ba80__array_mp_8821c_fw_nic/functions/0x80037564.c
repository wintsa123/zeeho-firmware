// 功能：比较当前误包率及历史统计，更新映射表、偏差与波动量。
// 名称：FUN_80037564
// 地址：0x80037564
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107564。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037564(uint param_1,uint param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  param_3 = param_3 & 0xff;
  iVar1 = (param_1 & 0xff) * 0x52;
  param_2 = param_2 & 0xffff;
  uVar6 = (uint)*(ushort *)((param_3 + 0x157c) * 2 + -0x7fdffe2e);
  uVar2 = param_2 - uVar6;
  if (param_2 < uVar6) {
    uVar2 = uVar6 - param_2;
  }
  if (((uVar2 & 0xffff) - 1 & 0xffff) < 7) {
    if (param_2 < uVar6) {
      iVar5 = (param_3 + 0x157c) * 2;
      iVar3 = iVar5 + -0x7fdffe38;
      sVar4 = *(short *)(iVar5 + -0x7fdffe2e) + -1;
    }
    else {
      iVar5 = (param_3 + 0x157c) * 2;
      iVar3 = iVar5 + -0x7fdffe38;
      sVar4 = *(short *)(iVar5 + -0x7fdffe2e) + 1;
    }
  }
  else {
    iVar3 = (param_3 + 0x157c) * 2 + -0x7fdffe38;
    sVar4 = (short)((int)(uVar6 * 7 + param_2) >> 3);
  }
  *(short *)(iVar3 + 10) = sVar4;
  uVar2 = (uint)*(ushort *)((param_3 + 0x157c) * 2 + -0x7fdffe2e);
  if ((uRam80202e28 & 2) != 0) {
    FUN_800364d4(0x8003ed94,uVar2,param_2,uVar6);
  }
  if (uVar6 < param_2) {
    uVar6 = param_2 - uVar6;
    *(byte *)(iVar1 + -0x7fdffd74) =
         *(byte *)(iVar1 + -0x7fdffd74) & 0x87 | (*(byte *)(iVar1 + -0x7fdffd74) >> 3 & 7) << 4;
  }
  else {
    uVar6 = uVar6 - param_2;
    *(byte *)(iVar1 + -0x7fdffd74) =
         *(byte *)(iVar1 + -0x7fdffd74) & 0x87 |
         ((*(byte *)(iVar1 + -0x7fdffd74) >> 3 & 7) << 1 | 1) << 3;
  }
  uVar6 = uVar6 & 0xffff;
  uVar8 = (uint)*(ushort *)((param_3 + 0x15d0) * 2 + -0x7fdffe2e);
  if ((*(byte *)(iVar1 + -0x7fdffd74) >> 3 & 3) - 1 < 2) {
    uVar7 = 9;
    if (uVar6 < 9) {
      uVar7 = uVar6;
    }
  }
  else {
    uVar7 = uVar6;
    if (2 < uVar6) goto LAB_80107748;
  }
  if ((uRam80202e28 & 2) != 0) {
    FUN_800364d4(0x8003edac,*(byte *)(iVar1 + -0x7fdffd74) >> 3 & 0xf,uVar7,
                 *(undefined1 *)(uVar7 + 0x80202e1a));
  }
  uVar6 = uVar8 + *(byte *)(uVar7 + 0x80202e1a) & 0xffff;
  uVar8 = 0;
  if ((9 < uVar6) && (uVar8 = uVar6 - 10 & 0xffff, 0x1e < uVar8)) {
    uVar8 = 0x1e;
  }
  *(short *)((param_3 + 0x15d0) * 2 + -0x7fdffe2e) = (short)uVar8;
LAB_80107748:
  if ((uRam80202e28 & 2) != 0) {
    FUN_800364d4(0x8003edc4,*(undefined2 *)((param_3 + 0x15d0) * 2 + -0x7fdffe2e),uVar8);
  }
  uVar6 = uVar8;
  if (10 < uVar2) {
    uVar6 = 1;
    if (uVar8 < 0x15) {
      uVar6 = 3 - (10 < uVar8);
    }
    uVar6 = uVar8 + ((int)(uVar2 - 10) >> (uVar6 & 0x1f)) & 0xffff;
  }
  if (0x27 < uVar6) {
    uVar6 = 0x28;
  }
  uVar2 = 0;
  if (uVar8 < 3) {
    uVar2 = param_2 >> 2;
  }
  if ((uRam80202e28 & 2) != 0) {
    FUN_800364d4(0x8003edd4,uVar2,uVar6);
  }
  *param_5 = (short)uVar2;
  *param_4 = (short)uVar6;
  return;
}
