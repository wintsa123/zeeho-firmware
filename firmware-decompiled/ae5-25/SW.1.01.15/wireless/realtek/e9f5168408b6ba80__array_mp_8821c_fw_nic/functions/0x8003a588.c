// 功能：按带宽与主信道参数切换物理层设置，按处理结果报告成功或失败。
// 名称：FUN_8003a588
// 地址：0x8003a588
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010a588。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8003a588(uint *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;

  uVar3 = param_2 & 0xff;
  if ((uRam8003e370 & *param_1) != 0) {
    FUN_800364d4(0x8003f4a4,0x8003e048);
  }
  if (*(char *)((int)param_1 + 0xb) != '\0') {
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f19c,0x8003e048);
    }
    goto LAB_8010a8d2;
  }
  if (5 < param_3) {
LAB_8010a5fe:
    if ((uRam8003e370 & *param_1) != 0) {
      uVar7 = 0x8003f4c0;
      goto LAB_8010a892;
    }
    goto LAB_8010a8d6;
  }
  if (param_3 == 1) {
    bVar1 = uVar3 < 3;
LAB_8010a5fc:
    if (!bVar1) goto LAB_8010a5fe;
  }
  else if (param_3 == 2) {
    bVar1 = uVar3 < 5;
    goto LAB_8010a5fc;
  }
  uRam802084bc = param_3;
  uVar4 = FUN_80039dc8(param_1,0,0x18,uRam8003e4d4);
  switch(param_3) {
  case 0:
    uVar6 = FUN_80109d08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,uRam8003e658 | uRam8003e654 & uVar6);
    (*pcRam802074d0)(0x8c4,uRam8003e318,1);
    uVar6 = uVar4 | 0xc00;
    goto LAB_8010a856;
  case 1:
    (*pcRam802074d0)(0xa00,0x10,uVar3 == 1);
    uVar6 = FUN_80109d08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,(param_2 & 0xf) << 2 | uRam8003e660 | uRam8003e65c & uVar6);
    (*pcRam802074d0)(0x8c4,uRam8003e318,1);
    uVar6 = uVar4 & 0xfffff3ff;
    uVar5 = 0x800;
    break;
  case 2:
    uVar6 = FUN_80109d08(0x8ac,0xffffffff);
    (*pcRam802074d0)(0x8ac,0xffffffff,(param_2 & 0xf) << 2 | uRam8003e668 | uRam8003e664 & uVar6);
    (*pcRam802074d0)(0x8c4,uRam8003e318,1);
    uVar6 = uVar4 & 0xfffff3ff;
    uVar5 = 0x400;
    break;
  default:
    uVar6 = uVar4;
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f4c0,0x8003e048,param_3,uVar3);
    }
    goto LAB_8010a856;
  case 4:
    uVar5 = FUN_80109d08(0x8ac,0xffffffff);
    uVar5 = uRam8003e66c & uVar5;
    uVar6 = uRam8003e670;
    goto LAB_8010a7f0;
  case 5:
    uVar5 = FUN_80109d08(0x8ac,0xffffffff);
    uVar5 = uRam8003e66c & uVar5;
    uVar6 = uRam8003e674;
LAB_8010a7f0:
    (*pcRam802074d0)(0x8ac,0xffffffff,uVar6 | uVar5);
    (*pcRam802074d0)(0x8c4,uRam8003e318,0);
    (*pcRam802074d0)(0x8c8,uRam8003e458,1);
    uVar6 = 0xc00;
    uVar5 = uVar4;
  }
  uVar6 = uVar6 | uVar5;
LAB_8010a856:
  bVar2 = FUN_80039e60(param_1,0,0x18,uRam8003e4d4,uVar6);
  if ((bVar2 & uVar4 != 0xffffffff) == 0) {
    if ((uRam8003e370 & *param_1) != 0) {
      uVar7 = 0x8003f4fc;
LAB_8010a892:
      FUN_800364d4(uVar7,0x8003e048,param_3,uVar3);
    }
LAB_8010a8d6:
    uVar7 = 0;
  }
  else {
    FUN_80039a4c(param_1,param_3);
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f55c,0x8003e048,param_3,uVar3);
    }
LAB_8010a8d2:
    uVar7 = 1;
  }
  return uVar7;
}
