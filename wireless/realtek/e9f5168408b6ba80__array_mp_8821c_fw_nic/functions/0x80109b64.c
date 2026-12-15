// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010c790、FUN_801024e8、FUN_801029e8、FUN_8010b260、FUN_8010a944，操作全局量 LAB_80039baa，根据条件分支处理。
// 名称：FUN_80109b64
// 地址：0x80109b64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039b64。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109b64(uint param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = param_1 & 0xff;
  if ((bRam80207dc5 & 7) == uVar4) {
    if ((bRam80207dd2 & 3) == 0) {
      if (bRam80207dd1 < bRam80207dd2 >> 2) goto LAB_80039baa;
      bRam80207dd1 = bRam80207dd2 & 3;
    }
    (*pcRam802073a0)();
  }
LAB_80039baa:
  FUN_8010c790();
  if ((bRam8020453c & 0x7f) != 0) {
    bVar3 = bRam80204542 & 0xdf;
    bVar1 = bRam80204542 & 0x40;
    bRam80204542 = bVar3;
    if (bVar1 != 0) {
      FUN_801024e8(uRam80204558,uRam80204559,uRam8020455f,5);
      bRam80204542 = bRam80204542 & 0xbf;
    }
    if ((((bRam80204541 & 0x40) != 0) && ((bRam80204542 & 0x10) != 0)) &&
       (iVar2 = FUN_801029e8(), iVar2 == 0)) {
      FUN_8010b260(uVar4);
    }
  }
  if (((bRam80204d31 == uVar4) && (((int)(bRam80204d30 >> 2 & 0x1f) >> (param_1 & 0x1f) & 1U) != 0))
     && ((bRam80204d30 & 2) != 0)) {
    FUN_8010a944(0);
  }
  FUN_80102fa8(uVar4);
  if ((cRam80207eeb == '\0') && (FUN_80032e88(uVar4), (bRam80207ee1 & 1) != 0)) {
    FUN_8003215c(uVar4);
  }
  return;
}
