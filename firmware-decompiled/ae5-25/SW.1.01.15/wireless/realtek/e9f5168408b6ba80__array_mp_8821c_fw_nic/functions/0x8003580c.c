// 功能：按轮询状态累加延迟次数，结束时保留延迟计数。
// 名称：FUN_8003580c
// 地址：0x8003580c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010580c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8003580c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  param_1 = param_1 & 0xff;
  uVar2 = 1 << (param_1 + 4 & 0x1f) | uRam8003e498;
  FUN_80034208();
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar2);
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar2 + 1);
  (*pcRam802074d8)(1);
  uVar1 = FUN_8003556c(param_1,0);
  (*pcRam802073e8)(0x38,uRam80208364);
  FUN_800364d4(0x8003ea14,0);
  *(char *)(param_1 + 0x8020406e) = (char)uVar1;
  FUN_80109e80(0,0xef,0x10,0);
  return uVar1;
}
