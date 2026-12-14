// 功能：功能未能确认。读取 0x8003e2e0 的字，写入 v1+0x0 指向的字节，比较 v1 与 4096，调用 0x801077b4。
// 名称：FUN_80107860
// 地址：0x80107860
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037860。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107860(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_18 [16];

  puVar4 = auStack_18;
  FUN_801077b4(puVar4);
  uVar1 = 0x1a2;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = iRam8003e2e0;
    }
    else {
      iVar3 = iRam8003e2e4;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1aa);
  puVar4 = auStack_18;
  FUN_8010781c(puVar4);
  uVar1 = 0x1aa;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = iRam8003e2e0;
    }
    else {
      iVar3 = iRam8003e2e4;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1af);
  *puRam8003e758 = 0x19;
  return;
}
