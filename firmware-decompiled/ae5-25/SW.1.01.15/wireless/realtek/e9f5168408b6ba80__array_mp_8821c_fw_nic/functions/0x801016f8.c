// 功能：按记录类型从 15 项表选择地址窗口和偏移，将读取的字段组装为栈上记录，再经 0x802072b8 提交并返回结果。
// 名称：FUN_801016f8
// 地址：0x801016f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800316f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint * FUN_801016f8(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 unaff_s1;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uVar7 = *param_1 & 0x1f;
  uStack_1c = (uint)param_1[2];
  uVar3 = (uint)param_1[3];
  uStack_24 = (uint)param_1[4];
  uStack_28 = uVar7;
  if (7 < uVar7) goto LAB_80031842;
  uVar9 = uVar7 * 2;
  if ((uStack_24 != 0) || (iVar4 = 0, uVar3 != 0)) {
    uStack_18 = uVar3;
    uStack_14 = (uint)param_1[1];
    FUN_801016c4(uVar9,uVar3,(uint)param_1[1]);
    iStack_20 = uVar9 + 1;
    uStack_1c = uStack_1c & 0xff;
    uStack_24 = uStack_24 & 0xff;
    unaff_s1 = 0;
    FUN_801016c4(iStack_20,uStack_24,uStack_1c);
    (*pcRam802072c4)(uVar9,uStack_18,uStack_14,1);
    iVar4 = iStack_20;
    param_2 = uStack_24;
    (*pcRam802072c4)(iStack_20,uStack_24,uStack_1c,2);
  }
  if (0xe < uVar9) {
    uVar2 = 0;
    goto LAB_80031818;
  }
  switch(uVar7) {
  case 0:
  case 1:
    if ((uVar9 + 0x4d4 & 0xff00) == 0) {
      iVar4 = iRam8003e6fc;
    }
    else {
      iVar4 = iRam8003e40c;
    }
    break;
  case 2:
  case 3:
    if ((uVar9 + 0x484 & 0xff00) == 0) {
      iVar4 = iRam8003e700;
    }
    else {
      iVar4 = iRam8003e418;
    }
    break;
  case 4:
  case 5:
    if ((uVar9 + 0x4c8 & 0xff00) == 0) {
      iVar4 = iRam8003e704;
    }
    else {
      iVar4 = iRam8003e708;
    }
    break;
  case 6:
  case 7:
    if ((uVar9 + 0x478 & 0xff00) == 0) {
      iVar4 = iRam8003e70c;
    }
    else {
      iVar4 = iRam8003e710;
    }
    break;
  case 8:
    uVar8 = 1;
    goto LAB_8003194c;
  case 9:
    uVar8 = 3;
LAB_8003194c:
    FUN_80108880(uVar8);
    if (((int)(bRam80204d30 >> 2 & 0x1f) >> (bRam80207ee4 & 0x1f) & 1U) == 0) {
      bRam80204d31 = 0xff;
    }
    else {
      bRam80204d31 = bRam80207ee4;
    }
    if ((bRam80204d30 & 2) != 0) {
      bRam80204d30 = bRam80204d30 & 0xfd;
      uStack_38 = (undefined4 *)FUN_8010a4fc();
      if ((undefined4 *)iRam80207ddc != uStack_38) {
        FUN_8010a580(uStack_38);
      }
      bRam80204d30 = bRam80204d30 | 2;
    }
    return (uint *)0x802001c8;
  case 10:
    puVar6 = (uint *)((uint)puRam802001c8 | param_2);
    puRam802001c8 = puVar6;
    *puRam8003e718 = param_2;
    puVar5 = puRam8003e7bc;
    goto LAB_800384f6;
  case 0xb:
    puVar6 = (uint *)((uint)puRam802001d0 | param_2);
    puRam802001d0 = puVar6;
    *puRam8003e7c8 = param_2;
    puVar5 = puRam8003e7cc;
LAB_800384f6:
    *puVar5 = (uint)puVar6;
    return puVar6;
  case 0xc:
    puVar5 = (uint *)((uint)puRam802001d8 | param_2);
    puRam802001d8 = puVar5;
    *puRam8003e7d8 = param_2;
    *puRam8003e7dc = (uint)puVar5;
    return puVar5;
  case 0xd:
    uRam802001cc = ~param_2 & uRam802001cc;
    *puRam8003e7c4 = uRam802001cc;
    puVar5 = puRam8003e7c0;
    goto LAB_800385c2;
  case 0xe:
    uRam802001d4 = ~param_2 & uRam802001d4;
    *puRam8003e7d4 = uRam802001d4;
    puVar5 = puRam8003e7d0;
LAB_800385c2:
    *puVar5 = param_2;
    return puVar5;
  case 0xf:
    if (param_2 == 0) {
      uVar7 = (uint)*pbRam8003e7f8;
      uVar3 = 1;
      goto LAB_80038864;
    }
    uVar3 = (uint)(*pbRam8003e7f8 >> 1);
    goto LAB_80038862;
  case 0x10:
    if (param_2 == 0) {
      uVar3 = (uint)(*pbRam8003e7fc >> 2);
    }
    else {
      uVar3 = (uint)(*pbRam8003e7fc >> 3);
    }
    goto LAB_80038862;
  case 0x11:
    if (param_2 != 0) {
      return (uint *)((uint)(int)(char)*pbRam8003e7fc >> 0x1f);
    }
    uVar3 = (uint)(*pbRam8003e7fc >> 6);
LAB_80038862:
    uVar7 = 1;
LAB_80038864:
    return (uint *)(uVar3 & uVar7);
  case 0x12:
  case 0x14:
    uStack_38 = &uStack_2c;
    FUN_80108988(uVar9);
    goto LAB_80038c84;
  case 0x13:
    uStack_28 = *(byte *)(iVar4 + 1) & 0x80;
    uStack_24 = 0;
    uVar3 = FUN_80109e34(0,uVar9,0xffffffff);
    if (uStack_28 != 0) {
      uStack_30 = ~uStack_2c & uVar3 | uStack_30 & uStack_2c;
    }
    FUN_80109e80(uStack_24,uVar9,0xffffffff,uStack_30);
LAB_80038c84:
    iRam80204e08 = uStack_30 + iRam80204e08;
    iRam80204e04 = uVar9 + iRam80204e04;
    return (uint *)0x1;
  default:
    return (uint *)0x3;
  case 0x18:
    (*pcRam802074d8)(uVar9);
    return (uint *)0x1;
  case 0x19:
  case 0x1a:
    if ((uVar9 + 0x4d4 & 0xff00) == 0) {
      iVar4 = iRam8003e6fc;
    }
    else {
      iVar4 = iRam8003e40c;
    }
    goto LAB_80031ed2;
  case 0x1b:
  case 0x1c:
    if ((uVar9 + 0x484 & 0xff00) == 0) {
      iVar4 = iRam8003e700;
    }
    else {
      iVar4 = iRam8003e418;
    }
    goto LAB_80031ed2;
  case 0x1d:
  case 0x1e:
    if ((uVar9 + 0x4c8 & 0xff00) == 0) {
      iVar4 = iRam8003e704;
    }
    else {
      iVar4 = iRam8003e708;
    }
    goto LAB_80031ed2;
  case 0x1f:
    if ((uVar9 + 0x478 & 0xff00) == 0) {
      iVar4 = iRam8003e70c;
    }
    else {
      iVar4 = iRam8003e710;
    }
LAB_80031ed2:
    *(char *)(uVar9 + iVar4) = (char)*(undefined4 *)(uVar7 * 8 + -0x7ffc1ec0);
    uRam802042fb = unaff_s1;
    return (uint *)0x80200000;
  }
  uVar2 = *(undefined2 *)(uVar9 + iVar4);
LAB_80031818:
  uStack_38 = (undefined4 *)CONCAT13((char)uVar2,(undefined3)uStack_38);
  uStack_34 = (undefined1)((ushort)uVar2 >> 8);
  uStack_33 = *(undefined1 *)(uVar9 + 0x802068e6);
  uStack_32 = *(undefined1 *)(uVar9 + 0x802068e7);
  uStack_31 = *(undefined1 *)(uVar9 + 0x802068f6);
  uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(uVar9 + 0x802068f7));
LAB_80031842:
  uVar8 = uStack_38;
  uStack_38 = (undefined4 *)CONCAT31(uStack_38._1_3_,0x21);
  uVar1 = uStack_38;
  uStack_2c = CONCAT22(7,(undefined2)uStack_2c);
  uStack_38._3_1_ = SUB41(uVar8,3);
  uStack_38._0_3_ = CONCAT12((undefined1)uStack_28,(short)uVar1);
  puVar5 = (uint *)(*pcRam802072b8)(&uStack_38);
  return puVar5;
}
