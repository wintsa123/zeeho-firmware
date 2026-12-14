// 功能：把配置首字节传到 0x802044d2，清理控制字段后按输入标志分别处理停用、启用和附加位设置。
// 名称：FUN_801019f4
// 地址：0x801019f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800319f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801019f4(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  byte bVar7;

  pbVar2 = pbRam8003e728;
  bVar1 = *pbRam8003e728;
  (*pcRam80207250)(0x802044d2,param_1,1);
  *pbRam8003e72c = *pbRam8003e72c & 0xf8;
  pcVar3 = pcRam8003e730;
  *pcRam8003e730 = '\x02';
  *puRam8003e734 = 0;
  *puRam8003e738 = 0x20;
  *pcRam8003e73c = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) != 0) {
    if ((bRam802044d2 & 1) == 0) {
      *pbVar2 = bRam802044d2 & 1;
      if (cRam802044d5 == '\x04') {
        FUN_8010cecc(0);
        return;
      }
      return;
    }
    (*pcRam80207254)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((bRam802044d2 & 4) == 0) {
      bRam802044d3 = bRam802044d2 & 4;
      bRam802044d4 = bRam802044d2 & 4;
      FUN_80108660(1,0x8000);
    }
    else {
      *puRam8003e740 = *puRam8003e740;
      (*pcRam80207254)(1,0x8000);
      *pbRam8003e2ec = *pbRam8003e2ec | 2;
    }
    if ((bRam802044d2 & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *pbRam8003e2ec = *pbRam8003e2ec | 1;
    }
    if ((bRam802044d2 & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *pbRam8003e2ec = *pbRam8003e2ec | 1;
    }
    if ((bRam802044d2 & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((bRam802044d2 & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *pbRam8003e728 = bVar7;
    if (cRam802044d5 == '\0') {
      FUN_8010cecc(1);
    }
    uVar6 = 4;
    if ((bRam802044d2 & 0x40) == 0) {
      iVar4 = FUN_8010c0a0(4);
      uVar6 = 1;
      if (iVar4 == 0) {
        uVar6 = 2;
      }
    }
    FUN_8010cecc(uVar6);
    goto LAB_80031d0c;
  }
  if ((bRam802044d2 & 1) == 0) {
    *pbVar2 = bRam802044d2 & 1;
    if (cRam802044d6 == '\x02') {
      uVar6 = 4;
    }
    else {
      if (cRam802044d6 != '\b') goto LAB_80031d46;
      uVar6 = 0xc;
    }
    (*pcRam80207428)(uVar6,1,0);
LAB_80031d46:
    FUN_80101594(0);
    (*pcRam80207428)(uRam80204540,1,0);
    FUN_8010128c();
    return;
  }
  (*pcRam80207254)(1,0xc0);
  bVar7 = bVar1 | 0x20;
  *pbRam8003e2ec = *pbRam8003e2ec | 1;
  if ((bRam802044d2 & 4) == 0) {
    FUN_80108660(1,0x8000);
  }
  else {
    *puRam8003e740 = *puRam8003e740;
    (*pcRam80207254)(1,0x8000);
    *pbRam8003e2ec = *pbRam8003e2ec | 2;
  }
  pbVar2 = pbRam8003e728;
  if ((bRam802044d2 & 8) != 0) {
    bVar7 = bVar1 | 0x22;
  }
  if ((bRam802044d2 & 0x10) != 0) {
    bVar7 = bVar7 | 4;
  }
  *pbRam8003e728 = bVar7;
  if ((bRam802044d2 & 0x40) == 0) {
    *pbVar2 = *pbVar2 | 0x40;
    if (cRam802044d6 != '\x02') {
      cRam802044d6 = cRam80204544;
      goto LAB_80031d0c;
    }
    FUN_80103268();
    iVar4 = FUN_8010c0a0();
    if (iVar4 != 1) {
      uVar5 = 0;
      goto LAB_80031cfe;
    }
    uVar6 = 1;
    uVar5 = uRam80204540;
  }
  else {
    if (cRam802044d6 == '\x02') goto LAB_80031d0c;
    uVar5 = 2;
LAB_80031cfe:
    uVar6 = 0;
  }
  (*pcRam80207428)(uVar5,uVar6,0);
LAB_80031d0c:
  *puRam8003e744 = 0x22;
  return;
}
