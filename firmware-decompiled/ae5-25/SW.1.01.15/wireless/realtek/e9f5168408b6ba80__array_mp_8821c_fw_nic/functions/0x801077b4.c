// 功能：功能未能确认。读取 0x802061d5 的字节，写入 s1+0x0 指向的字节，比较 s0 与 506，调用 0x8010778c。
// 名称：FUN_801077b4
// 地址：0x801077b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800377b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801077b4(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_18 [12];

  iVar1 = 500;
  puVar2 = param_1;
  do {
    FUN_8010778c(iVar1,auStack_18);
    iVar1 = iVar1 + 1;
    *puVar2 = auStack_18[0];
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0x1fa);
  param_1[6] = cRam802061d5 << 3 | cRam802061d6 << 5 | bRam802061d4;
  param_1[7] = cRam802061d7 << 2 | cRam802061d8 << 6 | 0x33;
  return;
}
