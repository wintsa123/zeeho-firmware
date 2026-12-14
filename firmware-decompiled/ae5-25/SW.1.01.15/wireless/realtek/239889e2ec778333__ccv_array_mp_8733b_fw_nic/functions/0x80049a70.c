// 功能：功能未能确认。读取 0x802070e8 的字节，写入 v0+0x0 指向的字节，按 v1 是否为零选择路径，调用 0x8004988c。
// 名称：FUN_80049a70
// 地址：0x80049a70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049a70(void)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = (bRam802070e8 & 1) != 0;
  if (bVar1) {
    *puRam80201b48 = 0;
    bRam802070e8 = bRam802070e8 & 0xfd;
    uVar2 = FUN_8004988c();
    FUN_80049910(uVar2);
    bRam802070e8 = bRam802070e8 | 2;
    (*pcRam80200248)(0x16c,1,uRam802070f0);
  }
  return bVar1;
}
