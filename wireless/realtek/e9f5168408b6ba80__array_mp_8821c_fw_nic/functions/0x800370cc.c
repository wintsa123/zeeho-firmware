// 功能：依据 TBTT 计数和重复上限调度 CLM 测量。每三次检查一轮结果，必要时递增轮次并重新触发。
// 名称：FUN_800370cc
// 地址：0x800370cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801070cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Removing unreachable block (ram,0x80107118) */

void FUN_800370cc(void)

{
  int iVar1;

  if ((cRam80208373 != '\0') && (bRam80208372 <= bRam80208371)) {
    if ((uRam80202e28 & 0x8000) != 0) {
      FUN_800364d4(0x8003ed6c,uRam80208378);
    }
    if (uRam80208378 % 3 == 0) {
      iVar1 = FUN_80036fec();
      if (iVar1 != 0) {
        if ((uRam80202e28 & 0x8000) != 0) {
          FUN_800364d4(0x8003ed80);
        }
        FUN_80037030();
        if (sRam80208376 == -1) {
          bRam80208372 = bRam80208372 + 1;
          FUN_80037074((uint)uRam80208374 * 100 + 0x8000 >> 0x10,bRam80208372);
        }
      }
      if ((uRam80202e28 & 0x8000) != 0) {
        FUN_800364d4(0x8003ed88);
      }
      FUN_80036f20();
    }
    uRam80208378 = uRam80208378 + 1;
  }
  return;
}
