// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x802070c8。
// 名称：FUN_80056228
// 地址：0x80056228
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056228(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((bRam8020708d & 1) == 0) {
    bRam8020708d = bRam8020708d | 1;
    (*pcRam802006d8)();
    (*pcRam802006dc)(0);
    (*pcRam802006e0)(0);
    puVar1 = puRam80201a0c;
    if ((bRam8020520b & 2) != 0) {
      *puRam80201a0c = *puRam80201a0c | 0x1000;
      *puVar1 = *puVar1 | uRam802017f0;
    }
    uVar2 = (*pcRam80200590)(bRam80205223 & 7,0);
    uVar4 = -uRam802070ac;
    if (uVar2 <= uRam802070ac) {
      uVar4 = ~uRam802070ac;
    }
    uVar3 = (uint)bRam802070dc;
    if ((uVar3 < 10) || (uVar3 < 0x14)) {
      *(char *)(uVar3 + 0x802070c8) = (char)(uVar2 + uVar4 >> 10);
    }
    bRam802070dc = bRam802070dc + 1;
    if (bRam802070dc == 0x14) {
      bRam802070dc = 0;
    }
    if ((((bRam8020520b & 4) != 0) && (uRam802070ac < uVar2)) &&
       ((uint)bRam802070b3 << 10 < uVar2 - uRam802070ac)) {
      cRam802070b1 = cRam802070b1 + '\x01';
    }
  }
  return;
}
