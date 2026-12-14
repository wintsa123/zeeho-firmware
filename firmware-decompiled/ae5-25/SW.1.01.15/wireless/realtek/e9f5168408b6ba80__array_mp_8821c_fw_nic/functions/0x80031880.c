// 功能：经 0x8020724c 请求清零三个主区，第三段恰好覆盖执行地址 0x80100000 起的 0x10d0 字节零区，随后复位标志。
// 名称：FUN_80031880
// 地址：0x80031880
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101880。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031880(void)

{
  undefined1 *puVar1;

  (*pcRam8020724c)(0x802001c8,0,0x6754);
  (*pcRam8020724c)(0x80207ce8,0,0x6b0);
  (*pcRam8020724c)(0x80100000,0,0x10d0);
  FUN_80031714();
  uRam80100040 = 0;
  uRam80200254 = 0;
  FUN_80031730();
  FUN_80107994();
  uRam80207eec = 0;
  puVar1 = (undefined1 *)0x802068e6;
  do {
    *puVar1 = 0;
    puVar1[0x10] = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined1 *)0x802068f6);
  uRam802042fb = 0;
  uRam80206906 = 0;
  uRam80206907 = 0;
  uRam802042fa = 0;
  return;
}
