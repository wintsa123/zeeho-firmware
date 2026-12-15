// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010593c、FUN_80105bec、FUN_8010561c，操作全局量 LAB_80035c78、LAB_80035e1e，根据条件分支处理。
// 名称：FUN_80105c08
// 地址：0x80105c08
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035c08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105c08(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  if ((bRam802060bc & 1) == 0) {
    return;
  }
  bVar2 = bRam802060a8 >> 3 & 3;
  if (bVar2 != 2) {
    if (bVar2 == 3) {
      FUN_8010593c(0,uRam802060ba);
      uRam802060bd = 0;
      uRam802060c2 = 0;
      uRam802060c0 = 0;
      FUN_80105bec();
      return;
    }
    if (bVar2 != 1) {
      bRam802060bc = bRam802060bc & 0xfe;
      if ((bRam802060a8 & 2) != 0) {
        iVar3 = (*pcRam802072b4)(uRam802060ac,bRam802060ab & 0xf,bRam802060ab >> 4);
        uVar4 = 1;
        if (iVar3 != 1) goto LAB_80035c78;
      }
      uVar4 = 0;
LAB_80035c78:
      FUN_8010593c(uVar4,uRam802060ba);
      (*pcRam802074f4)();
      return;
    }
    if (((bRam802060a8 & 2) != 0) &&
       (iVar3 = (*pcRam802072b4)(uRam802060ac,bRam802060ab & 0xf,bRam802060ab >> 4), iVar3 != 1))
    goto LAB_80035e1e;
    FUN_8010593c(0,uRam802060ba);
    bVar2 = bRam802060ad >> 6;
    if (bVar2 == 2) {
      iVar3 = 100;
LAB_80035cf8:
      uVar5 = (bRam802060ad & 0x3f) * iVar3;
    }
    else {
      if (bVar2 == 3) {
        iVar3 = 1000;
        goto LAB_80035cf8;
      }
      if (bVar2 == 1) {
        iVar3 = 10;
        goto LAB_80035cf8;
      }
      uVar5 = bRam802060ad & 0x3f;
    }
    iVar6 = uVar5 * 10 - (uint)uRam802060c2;
    iVar3 = 100;
    goto LAB_80035df6;
  }
  if (((bRam802060a8 & 2) != 0) &&
     (iVar3 = (*pcRam802072b4)(uRam802060ac,bRam802060ab & 0xf,bRam802060ab >> 4), iVar3 != 1)) {
LAB_80035e1e:
    bRam802060bc = bRam802060bc & 0xfe;
    FUN_8010593c(1,uRam802060ba);
    return;
  }
  FUN_8010593c(0,uRam802060ba);
  if (bRam802060af - 1 == (uint)bRam802060be) {
    bVar2 = bRam802060ae;
  }
  else {
    bRam802060be = bRam802060be + 1;
    bVar2 = bRam802060ad;
  }
  bVar1 = bVar2 >> 6;
  if (bVar1 == 2) {
    iVar3 = 100;
LAB_80035dba:
    uVar5 = (bVar2 & 0x3f) * iVar3;
  }
  else {
    if (bVar1 == 3) {
      iVar3 = 1000;
      goto LAB_80035dba;
    }
    if (bVar1 == 1) {
      iVar3 = 10;
      goto LAB_80035dba;
    }
    uVar5 = bVar2 & 0x3f;
  }
  iVar6 = 100;
  iVar3 = uVar5 * 10 - (uint)uRam802060c2;
LAB_80035df6:
  uRam802060c2 = 0;
  uRam802060c0 = 0;
  uRam802060bd = 0;
  FUN_8010561c(0x80035bed,0,iVar3 * iVar6,1,0);
  return;
}
