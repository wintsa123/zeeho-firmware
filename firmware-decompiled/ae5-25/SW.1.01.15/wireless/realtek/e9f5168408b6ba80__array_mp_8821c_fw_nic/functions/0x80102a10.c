// 功能：功能未能确认。读取 0x80207dba 的字节，按 v0 是否为零选择路径，调用 0x801029e8。
// 名称：FUN_80102a10
// 地址：0x80102a10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032a10。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_80102a10(void)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_801029e8();
  bVar2 = 0;
  if (iVar1 != 0) {
    bVar2 = bRam80207dba & 1;
  }
  return bVar2;
}
