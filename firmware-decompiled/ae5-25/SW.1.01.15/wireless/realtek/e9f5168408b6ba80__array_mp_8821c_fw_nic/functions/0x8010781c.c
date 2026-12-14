// 功能：功能未能确认。写入 s1+0x0 指向的字节，比较 s0 与 500，调用 0x8010778c。
// 名称：FUN_8010781c
// 地址：0x8010781c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003781c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010781c(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_18 [12];

  iVar1 = 0x1f0;
  puVar2 = param_1;
  do {
    FUN_8010778c(iVar1,auStack_18);
    iVar1 = iVar1 + 1;
    *puVar2 = auStack_18[0];
    puVar2 = puVar2 + 1;
  } while (iVar1 != 500);
  FUN_8010778c(0x1fc,auStack_18);
  param_1[4] = auStack_18[0];
  return;
}
