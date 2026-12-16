// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x802070b0。
// 名称：FUN_80056208
// 地址：0x80056208
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056208(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((bRam80207075 & 1) == 0) {
    bRam80207075 = bRam80207075 | 1;
    (*pcRam802006d8)();
    (*pcRam802006dc)(0);
    (*pcRam802006e0)(0);
    puVar1 = puRam80201a04;
    if ((bRam802051f3 & 2) != 0) {
      *puRam80201a04 = *puRam80201a04 | 0x1000;
      *puVar1 = *puVar1 | uRam802017e8;
    }
    uVar2 = (*pcRam80200590)(bRam8020520b & 7,0);
    uVar4 = -uRam80207094;
    if (uVar2 <= uRam80207094) {
      uVar4 = ~uRam80207094;
    }
    uVar3 = (uint)bRam802070c4;
    if ((uVar3 < 10) || (uVar3 < 0x14)) {
      *(char *)(uVar3 + 0x802070b0) = (char)(uVar2 + uVar4 >> 10);
    }
    bRam802070c4 = bRam802070c4 + 1;
    if (bRam802070c4 == 0x14) {
      bRam802070c4 = 0;
    }
    if ((((bRam802051f3 & 4) != 0) && (uRam80207094 < uVar2)) &&
       ((uint)bRam8020709b << 10 < uVar2 - uRam80207094)) {
      cRam80207099 = cRam80207099 + '\x01';
    }
  }
  return;
}
