// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010228c、FUN_801024e8、FUN_801026b8，操作全局量 LAB_800327e2、LAB_80032818，根据条件分支处理，包含循环遍历。
// 名称：FUN_801026fc
// 地址：0x801026fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800326fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801026fc(undefined1 param_1)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;

  if (((bRam80207ce8 & 1) == 0) || (bRam8020455c = bRam8020455c + 1, bRam8020455c < uRam802045a6)) {
    uRam80204598 = FUN_8010228c(param_1,0);
    if (uRam8020459c <= uRam80204598) {
      if ((bRam80204541 & 1) == 0) {
        uVar1 = (-(uint)bRam8020455e - (uint)bRam802045a5) + 10 +
                (uRam80204598 - uRam8020459c >> 10);
      }
      else {
        uVar1 = (((bRam80204563 + 0xe) - (uint)bRam8020455e) - (uint)bRam802045a4) +
                (uRam80204598 - uRam8020459c >> 10);
      }
      uVar1 = uVar1 & 0xff;
      if (uVar1 < 0x2d) {
        *(char *)(uVar1 + 0x80204564) = *(char *)(uVar1 + 0x80204564) + '\x01';
        bRam8020455c = bRam8020455c + 1;
      }
    }
    if (bRam8020455c < uRam802045a6) {
      return;
    }
    bVar2 = 0;
    pcVar3 = (char *)0x80204564;
    bRam80204561 = 0;
    do {
      bVar2 = bVar2 + *pcVar3;
      if (bRam802045a8 < bVar2) goto LAB_800327e2;
      bRam80204561 = bRam80204561 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bRam80204561 != 0x2d);
    bRam80204561 = 0;
LAB_800327e2:
    uVar1 = 0;
    pbVar4 = (byte *)0x80204564;
    cRam80204562 = '\0';
    do {
      uVar1 = uVar1 + *pbVar4 & 0xff;
      if ((int)((uint)uRam802045a6 - (uint)bRam802045a8) < (int)uVar1) goto LAB_80032818;
      cRam80204562 = cRam80204562 + '\x01';
      pbVar4 = pbVar4 + 1;
    } while (cRam80204562 != '-');
    cRam80204562 = '\0';
LAB_80032818:
    if (bRam80204561 < 10) {
      cRam80204559 = '\0';
      cRam80204558 = '\n' - bRam80204561;
    }
    else {
      cRam80204559 = bRam80204561 - 10;
      cRam80204558 = '\0';
    }
    if ((bRam80204541 & 1) == 0) {
      bVar2 = bRam802045a5;
    }
    else {
      bVar2 = bRam802045a4;
    }
    bRam8020455f = (cRam80204562 - bRam80204561) + bVar2 + 1;
    if (bRam8020455f < 0x10) {
      bRam8020455f = 0x10;
    }
    bRam8020455f = bRam8020455f + 2;
    FUN_801024e8(cRam80204558,cRam80204559,bRam8020455f,3);
  }
  FUN_801026b8(0);
  return;
}
