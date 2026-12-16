// 功能：按记录类型减 4 查十四项表，分派记录并统计处理量。
// 名称：FUN_801046ec
// 地址：0x801046ec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800346ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801046ec(int param_1)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_20 = *(uint *)(param_1 + 4);
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  uStack_1c = *(uint *)(param_1 + 8);
  if (*(byte *)(param_1 + 1) == 0xff) {
    return 0;
  }
  bVar3 = *(byte *)(param_1 + 1) & 0x7f;
  switch(bVar3) {
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
    FUN_80104484(uVar4,bVar3,*(byte *)(param_1 + 1) & 0x80,&uStack_20,&uStack_1c);
    break;
  case 7:
    uStack_18 = *(byte *)(param_1 + 1) & 0x80;
    uStack_14 = (uint)(*(ushort *)(param_1 + 2) >> 8);
    uVar1 = FUN_80104c34(uStack_14,uVar4 & 0xff,0xffffffff);
    if (uStack_18 != 0) {
      uStack_20 = ~uStack_1c & uVar1 | uStack_20 & uStack_1c;
    }
    FUN_80104c80(uStack_14,uVar4 & 0xff,0xffffffff,uStack_20);
    break;
  default:
    return 3;
  case 0x10:
    pcVar2 = pcRam802074dc;
    goto LAB_800347b2;
  case 0x11:
    pcVar2 = pcRam802074d8;
LAB_800347b2:
    (*pcVar2)(uVar4);
    return 1;
  }
  iRam80204e08 = uStack_20 + iRam80204e08;
  iRam80204e04 = uVar4 + iRam80204e04;
  return 1;
}
