// 功能：依次生成两组字节，按偏移选择寄存器窗口，从 0x1a2 和 0x1aa 开始逐字节写入。
// 名称：FUN_8004cb94
// 地址：0x8004cb94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cb94(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_18 [16];

  puVar4 = auStack_18;
  FUN_8004c8cc(puVar4);
  uVar1 = 0x1a2;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = iRam80201410;
    }
    else {
      iVar3 = iRam80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1aa);
  puVar4 = auStack_18;
  FUN_8004c9a8(puVar4);
  uVar1 = 0x1aa;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = iRam80201410;
    }
    else {
      iVar3 = iRam80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1af);
  FUN_800481a0();
  FUN_80048178();
  *puRam80201abc = 0x19;
  return;
}
