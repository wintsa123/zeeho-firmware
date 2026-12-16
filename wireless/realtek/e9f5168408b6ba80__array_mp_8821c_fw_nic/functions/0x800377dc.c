// 功能：根据命中的带宽、当前速率及两组候选值调整上下行选择。
// 名称：FUN_800377dc
// 地址：0x800377dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801077dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_800377dc(uint param_1,byte *param_2,byte *param_3,char param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  byte bStack_20;

  iVar3 = (param_1 & 0xff) * 0x52;
  uVar9 = (ushort)*param_2;
  uVar6 = (ushort)*param_3;
  bVar1 = *(byte *)(iVar3 + -0x7fdffd73);
  if ((bVar1 & 3) < uVar6) {
    *param_3 = (byte)(bVar1 & 3);
  }
  else if ((((bVar1 & 3) != 0) && (uVar9 < 0x2f)) && ((bVar1 & 0x30) != 0)) {
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003edec,param_4,uVar6,uVar9);
    }
    if (param_4 == '\x01') {
      uVar5 = 0;
      uVar7 = 4;
    }
    else {
      uVar5 = 1;
      uVar7 = 5;
    }
    while (((uVar2 = *(ushort *)(uVar5 * 4 + -0x7fdf85f4), (uVar2 & 0xff) != uVar9 ||
            (uVar2 >> 8 != uVar6)) &&
           ((uVar2 = *(ushort *)(uVar5 * 4 + -0x7fdf85f2), (uVar2 & 0xff) != uVar9 ||
            (uVar2 >> 8 != uVar6))))) {
      uVar5 = uVar5 + 1 & 0xff;
      if (uVar7 <= uVar5) {
        uVar8 = 0;
        uVar9 = 0;
        uVar6 = 0;
LAB_80107962:
        if ((uRam80202e28 & 2) == 0) {
          return uVar8;
        }
        FUN_800364d4(0x8003ee08,uVar8,uVar6,uVar9);
        return uVar8;
      }
    }
    if (param_4 == '\x01') {
      uVar5 = uVar5 + 1;
    }
    else {
      uVar5 = uVar5 - 1;
    }
    uVar6 = *(ushort *)((uVar5 & 0xff) * 4 + -0x7fdf85f4);
    uVar7 = (uint)(uVar6 >> 8);
    bVar4 = uVar7 <= (*(byte *)(iVar3 + -0x7fdffd73) & 3);
    if (bVar4) {
      *(byte *)(iVar3 + -0x7fdffd73) =
           *(byte *)(iVar3 + -0x7fdffd73) & 0xf3 | (byte)((uVar7 & 3) << 2);
    }
    uVar9 = *(ushort *)((uVar5 & 0xff) * 4 + -0x7fdf85f2);
    if (uVar9 >> 8 <= (*(byte *)(iVar3 + -0x7fdffd73) & 3)) {
      *(char *)(iVar3 + -0x7fdffd93) = (char)uVar9;
      *(char *)(((param_1 & 0xff) + 0x4a) * 8 + -0x7fdf8312) = (char)(uVar9 >> 8);
      if (*(char *)(iVar3 + -0x7fdffd93) != -1) {
        *(byte *)(iVar3 + -0x7fdffd72) = *(byte *)(iVar3 + -0x7fdffd72) & 0xe7 | 8;
      }
    }
    uVar8 = 0;
    if (bVar4) {
      bStack_20 = (byte)uVar6;
      uVar8 = 1;
      *param_2 = bStack_20;
      *param_3 = (byte)(uVar6 >> 8);
    }
    goto LAB_80107962;
  }
  return 0;
}
