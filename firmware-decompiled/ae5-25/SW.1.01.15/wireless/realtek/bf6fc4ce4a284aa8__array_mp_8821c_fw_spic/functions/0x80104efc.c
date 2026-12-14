// 功能：功能未能确认。读取 0x8003748c 的字，写入 v1+0x0 指向的字节，调用 0x801026d8。
// 名称：FUN_80104efc
// 地址：0x80104efc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034efc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104efc(void)

{
  byte bVar1;
  uint uVar2;

  uVar2 = FUN_801026d8(0,0xff7d);
  FUN_801026a4(0,0xff7d,uVar2 & 0xef | 0x20);
  FUN_801026d8(0,0xff7e);
  bVar1 = FUN_801026d8(0,0xff7e);
  FUN_801026a4(0,0xff7e,bVar1 | 0xa0);
  *pbRam8003748c = *pbRam8003748c & 0xfd;
  (*pcRam802074d8)(0x28);
  uVar2 = FUN_801026d8(0,0xfe10);
  FUN_801026a4(0,0xfe10,uVar2 & 0xfe);
  (*pcRam802074d8)(1000);
  bVar1 = FUN_801026d8(0,0xfe10);
  FUN_801026a4(0,0xfe10,bVar1 | 1);
  return;
}
