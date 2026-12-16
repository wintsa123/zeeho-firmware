// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80032eb4。
// 名称：FUN_80102eb4
// 地址：0x80102eb4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032eb4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102eb4(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;

  bVar1 = *(byte *)(param_2 + 0xe7);
  *(char *)(param_2 + 1) = cRam80208900;
  cVar2 = cRam80208900;
  uVar3 = *(byte *)(param_2 + 3) + 3;
  while( true ) {
    uVar3 = uVar3 & 0xff;
    if ((int)(bVar1 - 1) <= (int)uVar3) break;
    iVar4 = param_2 + (uVar3 - 3 & 0xff);
    *(char *)(iVar4 + 4) = cVar2;
    uVar3 = uVar3 + *(byte *)(iVar4 + 6) + 3;
  }
  cRam80208900 = cRam80208900 + '\x01';
  (*pcRam80207250)(param_1 + iRam80037374);
  return;
}
