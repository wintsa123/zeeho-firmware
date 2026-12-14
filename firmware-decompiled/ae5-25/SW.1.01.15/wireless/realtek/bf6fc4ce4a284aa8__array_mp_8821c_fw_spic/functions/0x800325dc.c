// 功能：用第三参数选择六个寄存器配置分支，读取并更新 0x8ac 等字段，最后返回处理结果。
// 名称：FUN_800325dc
// 地址：0x800325dc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801025dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_800325dc(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  uVar7 = param_2 & 0xff;
  if (*(char *)(param_1 + 0xb) != '\0') {
    return 1;
  }
  if (5 < param_3) goto LAB_80102834;
  if (param_3 == 1) {
    bVar1 = uVar7 < 3;
LAB_8010260a:
    if (!bVar1) goto LAB_80102834;
  }
  else if (param_3 == 2) {
    bVar1 = uVar7 < 5;
    goto LAB_8010260a;
  }
  uRam802088f8 = param_3;
  uVar3 = FUN_800320cc(param_1,0,0x18,uRam8003731c);
  switch(param_3) {
  case 0:
    uVar7 = FUN_80104b08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,uRam80037348 | uRam80037344 & uVar7);
    uVar6 = 0x8c4;
    uVar5 = uRam800372cc;
    goto LAB_801027fa;
  case 1:
    (*pcRam802074d0)(0xa00,0x10,uVar7 == 1);
    uVar7 = FUN_80104b08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,(param_2 & 0xf) << 2 | uRam80037350 | uRam8003734c & uVar7);
    (*pcRam802074d0)(0x8c4,uRam800372cc,1);
    uVar7 = 0x800;
    break;
  case 2:
    uVar7 = FUN_80104b08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,(param_2 & 0xf) << 2 | uRam80037358 | uRam80037354 & uVar7);
    (*pcRam802074d0)(0x8c4,uRam800372cc,1);
    uVar7 = 0x400;
    break;
  default:
    uVar7 = uVar3;
    goto LAB_80102804;
  case 4:
    uVar4 = FUN_80104b08(0x8ac,0xffffffff);
    uVar4 = uRam8003735c & uVar4;
    uVar7 = uRam80037360;
    goto LAB_801027d2;
  case 5:
    uVar4 = FUN_80104b08(0x8ac,0xffffffff);
    uVar4 = uRam8003735c & uVar4;
    uVar7 = uRam80037364;
LAB_801027d2:
    (*pcRam802074d0)(0x8ac,0xffffffff,uVar7 | uVar4);
    (*pcRam802074d0)(0x8c4,uRam800372cc,0);
    uVar6 = 0x8c8;
    uVar5 = uRam8003728c;
LAB_801027fa:
    (*pcRam802074d0)(uVar6,uVar5,1);
    uVar7 = uVar3 | 0xc00;
    goto LAB_80102804;
  }
  uVar7 = uVar3 & 0xfffff3ff | uVar7;
LAB_80102804:
  bVar2 = FUN_800320f8(param_1,0,0x18,uRam8003731c,uVar7);
  if ((bVar2 & uVar3 != 0xffffffff) == 0) {
LAB_80102834:
    uVar5 = 0;
  }
  else {
    FUN_80031fdc(param_1,param_3);
    uVar5 = 1;
  }
  return uVar5;
}
